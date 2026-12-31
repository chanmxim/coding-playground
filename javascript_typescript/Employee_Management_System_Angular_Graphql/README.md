# Employee Management App

A full-stack Employee Management web application built with **Angular**, **Node.js**, and **MongoDB**, implementing **GraphQL**. Users can add, update, delete, and search employees. Authentication is implemented with JWT.

---

## Screenshots

![App Screenshot](./screenshots/app/employeeList.png)

[View all screenshots](./screenshots)

---

## Instructions to Run Locally

1. **Clone the repository**  

2. **Navigate to the backend folder**

3. **Start the application**
```bash
npm run start
```
---

4. **Navigate to the frontend folder**

3. **Start the application**
```bash
ng serve
```
---

**Troubleshooting**  
- If there are any errors, they are most likely related to the database connection.  
- If the app cannot connect to the provided MongoDB Atlas, replace the connection string in `.env` with your own MongoDB Atlas URI.  
- Ensure that a database named `comp3133_101490785_Assigment2` exists in your MongoDB cluster.
