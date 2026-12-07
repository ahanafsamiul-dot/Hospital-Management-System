# 🏥 Hospital Management System

\<p align="center">   A console-based Hospital Management System built with C.   \<br>   Manage patients, doctors, user authentication, and billing through an interactive terminal interface. \</p>

\<p align="center">   \<img src="[https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c](https://img.shields.io/badge/Language-C-blue?style=for-the-badge\&logo=c)" alt="C">   \<img src="[https://img.shields.io/badge/Compiler-GCC-orange?style=for-the-badge&logo=gnu](https://img.shields.io/badge/Compiler-GCC-orange?style=for-the-badge\&logo=gnu)" alt="GCC">   \<img src="[https://img.shields.io/badge/Platform-Windows-lightgrey?style=for-the-badge&logo=windows](https://img.shields.io/badge/Platform-Windows-lightgrey?style=for-the-badge\&logo=windows)" alt="Windows">   \<img src="[https://img.shields.io/badge/Interface-CLI-black?style=for-the-badge](https://img.shields.io/badge/Interface-CLI-black?style=for-the-badge)" alt="CLI"> \</p>

---

## ASCII Art

```text
 _   _  _____  _____  ______ _____ _____  ___   _
| | | ||  _  |/  ___| | ___ \_   _|_   _|/ _ \ | |
| |_| || | | |\ `--.  | |_/ / | |   | | / /_\ \| |
|  _  || | | | `--. \ |  __/  | |   | | |  _  || |
| | | |\ \_/ //\__/ / | |    _| |_  | | | | | || |____
\_| |_/ \___/ \____/  \_|    \___/  \_/ \_| |_/\_____/

 ___  ___  ___   _   _   ___  _____  _____ ___  ___ _____ _   _ _____
|  \/  | / _ \ | \ | | / _ \|  __ \|  ___||  \/  ||  ___|| \ | |_   _|
| .  . |/ /_\ \|  \| |/ /_\ \ |  \/| |__  | .  . || |__  |  \| | | |
| |\/| ||  _  || . ` ||  _  | | __ |  __| | |\/| ||  __| | . ` | | |
| |  | || | | || |\  || | | | |_\ \| |___ | |  | || |___ | |\  | | |
\_|  |_/\_| |_/\_| \_/\_| |_/\____/\____/ \_|  |_/\____/ \_| \_/ \_/

 _____ __   __ _____ _____ _____ ___  ___
/  ___|\ \ / //  ___|_   _|  ___||  \/  |
\ `--.  \ V /  \ `--.  | | | |__  | .  . |
 `--. \  \ /   `--. \ | | |  __| | |\/| |
/\__/ /  | |  /\__/ / | | | |___ | |  | |
\____/   \_/  \____/  \_/ \____/ \_|  |_/
```

## 📌 Project Description

Hospital Management System (HMS) is a menu-driven console application developed using C.

The application provides a role-based login system and allows administrators to manage patient records, doctor information, and billing operations. Staff members can view and search patient and doctor records.

It uses binary file handling to store records locally, allowing information to remain available between program executions.

## ✨ Features

### 🔐 Authentication

- Role-based login system.
- Separate Admin and Staff access.
- Three login attempts before program termination.

### 🧑‍⚕️ Patient Management

- Add new patients.
- View patient records.
- Search patients.
- Update patient information.
- Delete patient records.
- Count registered patients.

### 👨‍⚕️ Doctor Management

- Add doctor records.
- View doctor information.
- Search doctors.
- Store doctor specialties and shifts.

### 💰 Billing System

- Generate patient invoices.
- Calculate medicine charges.
- Calculate room charges.
- Calculate doctor consultation fees.

### 🎨 User Interface

- Custom ASCII art banners.
- Colored terminal output.
- Interactive console menus.

## 👥 User Roles

| Permissions     | Admin | Staff |
| :-------------- | :---: | :---: |
| Login           |   ✅   |   ✅   |
| Add patients    |   ✅   |   ❌   |
| View patients   |   ✅   |   ✅   |
| Search patients |   ✅   |   ✅   |
| Update patients |   ✅   |   ❌   |
| Delete patients |   ✅   |   ❌   |
| Manage doctors  |   ✅   |   ❌   |
| View doctors    |   ✅   |   ✅   |
| Search doctors  |   ✅   |   ✅   |
| Manage billing  |   ✅   |   ❌   |


## 🛠️ Technologies Used

- **C (C99 / GNU C)** — Core programming language.
- **GCC** — Compiler.
- **File Handling** — Binary file operations using `fopen()`, `fread()`, and `fwrite()`.
- **Windows Console API** — Colored terminal output using `SetConsoleTextAttribute()`.
- **Standard C Libraries** — Input/output, strings, and other utilities.

## 📂 Project Structure

```text
Hospital-Management-System/
│
├── main.c              # Main function and program entry point
├── functions.c         # Function definitions
├── hospital.h          # Header files, structures and prototypes
├── README.md           # Project documentation
├── .gitignore          # Files excluded from Git
│
└── screenshots/        # Application screenshots
    ├── 01-main-menu.png
    ├── 02-user-login.png
    ├── 03-admin-dashboard.png
    ├── 04-patient-management.png
    ├── 05-doctor-management.png
    └── 06-billing-system.png
```

## ⚙️ How to Run

### Requirements

- GCC compiler (MinGW recommended for Windows).
- Visual Studio Code or any C-compatible editor.
- Git (optional, for cloning the repository).

### Windows (MinGW / GCC)

**1. Clone the repository**

```bash
git clone https://github.com/ahanafsamiul/Hospital-Management-System.git
```

**2. Enter the project directory**

```bash
cd Hospital-Management-System
```

**3. Compile the program**

```bash
gcc main.c functions.c -o hospital.exe
```

**4. Run the application**

```powershell
.\hospital.exe
```

### Linux / macOS

Compilation and execution:

```bash
gcc main.c functions.c -o hospital
./hospital
```

**Note:** The Linux/macOS version requires appropriate alternatives for Windows-specific functions such as `getch()` and `SetConsoleTextAttribute()`. Password input may be visible if a simple `getchar()` alternative is used.

## 🔑 Default Login Credentials

| Role  | Username | Password   |
| :---- | :------- | :--------- |
| Admin | `admin`  | `admin123` |
| Staff | `staff`  | `staff123` |

These are demonstration credentials. Change them in `functions.c` before using the application outside a demonstration environment.

## 💾 Data Storage

The application uses binary files to store records locally.

| File           | Purpose         |
| :------------- | :-------------- |
| `patients.dat` | Patient records |
| `doctors.dat`  | Doctor records  |

The files are created in the working directory when the application saves data.

## ⚠️ Known Limitations

- Login credentials are hard-coded.
- Passwords are not securely hashed.
- Binary data files may not be portable across different compiler or structure layouts.
- Input validation needs improvement.
- Windows-specific console functionality limits portability.

## 🚀 Future Improvements

- [ ] Appointment scheduling system.
- [ ] Patient medical history.
- [ ] Doctor availability management.
- [ ] Improved input validation.
- [ ] Secure password hashing.
- [ ] Better search functionality.
- [ ] Export invoices to text or PDF.
- [ ] Improved cross-platform compatibility.

## 👨‍💻 Author

**Ahanaf Samiul Sami**

- GitHub: [@ahanafsamiul](https://github.com/ahanafsamiul)

---

\<p align="center">
&#x20; ⭐ If you find this project interesting, consider giving it a star!
&#x20; \<br>
&#x20; \<b>Built with C and a passion for learning.\</b>
\</p>
