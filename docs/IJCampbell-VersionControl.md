# Instructions

Update this document where indicated [look for the brackets!]. Replace text inside the brackets with your own information. For example: Course Name should be the name of this course, and not the generic words "Course Name".

<br>

 PROJECT & PORTFOLIO 1:Computer Science - Online 
 
Course# COS119-0 02
Ian J. Campbell
29 November 2026

This paper addresses some of the topic matter covered in research and activity this week. Be sure to include reference links below to the research and information you used to complete this assignment.

## Topic: Terminal

Professional developers use Terminal daily. It's essential to understand some fundamental commands to use the application.

Update the information below to demonstrate your knowledge on this topic.

**1. Using Terminal, there are essential commands to know.**

List the correct Terminal commands to do the actions listed below. Replace **CMD** with the correct command sequence. You can keep or enhance the brief description.

**The last bullet provides an example**.

clear : Clear the Screen
pwd : Print the "Working Directory"
ls : List files and folders
ls -a : List files and folders, including invisible files
ls -lah : List all files and folders, in human readable form
cd : Change directory
cd / : Change directory, go to root directory
cd ~ : Change directory and go to user home directory
cd .. : Change directory, go up one folder level
cd ../.. : Change directory, go up two folder levels
cd ~/Destop : Change directory to my desktop!

**2. Using Terminal...**

**Folder Drop:** Try typing "cd" followed by a space, and then drag a folder into terminal and press return. Test this out and describe your results below.

Initially, I attempted to drag a folder into Windows Terminal while running it as an administrator. Windows prevented me from dropping the folder. After reopening Terminal without administrator privileges, I typed the cd command followed by a space and dragged the docs folder into Terminal. This automatically entered the folder's directory path. I pressed Enter and used the pwd command to verify that I had successfully changed my working directory. I learned that dragging a folder into Terminal saves time and prevents errors when entering long directory paths.

## Topic: Version Control & Git

Version control, also known as revision control, records changes to a file or set of files over time so that you can recall specific versions later. In this class, we are learning Git. Update the information below where indicated.

**1. There are three types of version control.**

- **Local Version Control:** Stores and tracks changes to files on a single computer. This allows a developer to return to previous versions of a file.

- **Centralized Version Control:** Uses a central server to store files and their version history. Developers connect to the server to access files and share their changes.

- **Distributed Version Control:** Allows each developer to have a local copy of the repository and its complete version history. Developers can work locally and share their changes with a remote repository. Git is an example of distributed version control.


**2. Using Terminal, there are also essential Git commands to know.**

List the correct Git commands to do the actions listed below in Terminal. Replace CMD with the correct command and keep or enhance the brief description.

- git clone <repository-url> : Clone a repository
- git config -- global user.name "Your Name" : Set-up a global user name
- git config -- global user.email "Your Email" : Set-up a global email address (to match my GitHub account email)
- git status : Shows the current state of your directory and staging area
- git add . : Add modified files to the next commit
- git commit -m "Commit message" : Make a commit with a new message
- git log : Show my commit history
- git help : Show Git's help screen

**3. Connecting to GitHub using Terminal.**
HTTPS is the the correct way to connect to GitHub in this course. Describe how you connect to GitHub from Terminal using this protocol. What steps do you take?

1. Log in to my GitHub account and open my repository.
2. Click the Code button and select HTTPS.
3. Copy the repository's HTTPS URL.
4. Open Terminal and navigate to the folder where I want to store my repository.
5. Use the git clone command followed by the copied URL.
6. Use the cd command to enter the cloned repository.
7. Use git remote -v to verify the remote repository connection.
8. Authenticate through Git Credential Manager or use a personal access token when required.
9. Use git pull to retrieve updates and `git push` to upload committed changes to GitHub.


**4. Using .gitignore and Why it's Important**  
Most repositories contain a .gitignore file.

- What is the purpose of this file?
  <br>
  The purpose of a .gitignore file is to tell Git which untracked files and folders should be ignored. This helps keep unnecessary files, temporary files, and personal configuration files out of the repository.

- What is the "**.DS_Store**" file and why would you want to ignore it?
  <br>
  The .DS_Store file is automatically created by macOS to store folder display settings. It does not contribute to the functionality of my program, so ignoring it helps keep the repository clean and organized.

- What other file or folder would you want to add to a .gitignore file and why?
  <br>
  I would add the .vs and x64 folders generated by Visual Studio to my .gitignore file. These folders contain temporary settings, compiled files, and build information that can be recreated when the project is built. Ignoring these folders helps reduce the repository size and keeps unnecessary files out of version control.

<br>

# Reference Links

Replace the example references below with your own links and recommended resources. It is acceptable to provide multiple links for a single topic and to use material provided to you in this class. You are encouraged to link to your own independent research as well.

The course materials and Git documentation were helpful in developing my understanding of version control and Terminal commands. Practicing these concepts while developing my C++ project, DarkLord: Reckoning of the Realms, helped me understand how commits, branches, and repositories work together. I also learned how Markdown can be used to create organized and readable project documentation.

**Terminal Commands**  
[GNU Coreutils Manual](https://www.gnu.org/software/coreutils/manual/html_node/)


**Three Types of Version Control**  
[Git - About Version Control](https://git-scm.com/book/en/v2/Getting-Started-About-Version-Control)


**Git Commands**  
[Git Command Reference](https://git-scm.com/docs)

**Connecting to GitHub using Terminal**  
[GitHub - Cloning a Repository](https://docs.github.com/en/repositories/creating-and-managing-repositories/cloning-a-repository)

**Using .gitignore and Why it's Important** 
[GitHub - Ignoring Files](https://docs.github.com/en/get-started/git-basics/ignoring-files)
