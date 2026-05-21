#pragma once

#using <System.dll>
#using <System.Data.dll>

#using <MySql.Data.dll>
using namespace System;
using namespace System::Data;
using namespace MySql::Data::MySqlClient;

public ref class ControladorBD
{
private:
    MySqlConnection^ conn;

public:

    ControladorBD()
    {
        String^ conexion =
            "server=localhost;"
            "database=MusicApp;"
            "uid=root;"
            "pwd=Mysql2026!Admin;";

        conn = gcnew MySqlConnection(conexion);
    }

    DataTable^ ObtenerCanciones()
    {
        conn->Open();

        String^ sql =
            "SELECT c.nombre AS Cancion, "
            "a.nombre AS Album, "
            "au.nombre AS Autor, "
            "c.genero, "
            "c.duracion, "
            "c.linkYT "
            "FROM Cancion c "
            "JOIN Album a ON c.id_album=a.id_album "
            "JOIN Autor au ON a.id_autor=au.id_autor";

        MySqlDataAdapter^ da =
            gcnew MySqlDataAdapter(sql, conn);

        DataTable^ dt = gcnew DataTable();

        da->Fill(dt);

        conn->Close();

        return dt;
    }
};