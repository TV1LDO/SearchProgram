#include <iostream>
#include "searchprogram.h"
#include "ui_searchprogram.h"
#include <fstream>
#include <sstream>

SearchProgram::SearchProgram(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::SearchProgram)
{
    ui->setupUi(this);
}

SearchProgram::~SearchProgram()
{
    delete ui;
}
std::string word_to_search;
std::string filepath;
void SearchProgram::on_searchbtn_clicked()
{
    word_to_search = ui->searchline->text().toStdString();
    std::string word2 = word_to_search;

    ui -> searchline -> setText(QString::fromStdString(""));

    QString qtFilepath = ui->file_path->text();
    qtFilepath.replace("\\", "/"); // Replaces all backslashes with forward slashes
    qtFilepath.replace("\"", ""); // Replaces all backslashes with forward slashes
    filepath = qtFilepath.toStdString();

    ui -> textshow -> setText(QString::fromStdString(filepath));
    std::ifstream file(filepath);
    std::string word;
    std::string line;
    std::string whole_message;
    int found_count = 0;

    if(file.is_open()){
        int line_number = 0;
        while(std::getline(file, line)){
            std::stringstream ss(line);
            line_number++;
            int word_number = 0;

            while(ss >> word){
                word_to_search = word2;
                for(int i = 0; i < word.length(); i++){
                    if(word[i] == '.' || word[i] == ',' || word[i] == '-' || word[i] == '(' || word[i] == ')' || word[i] == '?' || word[i] == '!' || word[i] == ';' ){
                        word[i] = ' ';
                        word_to_search += " ";
                    }
                }

                word_number++;
                if(word == word_to_search){

                    whole_message += ("Word found: " + word + "\n" + "Line Number: " + std::to_string(line_number)+"\n"+"Word number: " + std::to_string(word_number) + "\n" + "-----------------------------\n");
                    found_count++;
                }
            }
        }
    }
    else{
        whole_message += "Error opening file\n";
    }
    file.close();
    whole_message += ("Total occurrences found: " + std::to_string(found_count) + "\n");
    ui -> textshow -> setText(QString::fromStdString(whole_message));
}

