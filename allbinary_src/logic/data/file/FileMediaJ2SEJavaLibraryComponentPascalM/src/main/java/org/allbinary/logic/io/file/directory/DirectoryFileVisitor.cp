(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file.directory*)

(*jclass DirectoryFileVisitor extends Object implements VisitorInterface FileFilter*)
TYPE
  DirectoryFileVisitor* = POINTER TO DirectoryFileVisitorDesc;
  DirectoryFileVisitorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DirectoryFileVisitor__sinit: BOOLEAN;
PROCEDURE DirectoryFileVisitor__clinit*();
BEGIN
    IF DirectoryFileVisitor__sinit THEN RETURN END;
    DirectoryFileVisitor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DirectoryFileVisitor__clinit;
PROCEDURE DirectoryFileVisitor__initFields*(this: DirectoryFileVisitor);
BEGIN
END DirectoryFileVisitor__initFields;
PROCEDURE DirectoryFileVisitor__init_0__p*(this: DirectoryFileVisitor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DirectoryFileVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DirectoryFileVisitor__init_0__p;
PROCEDURE DirectoryFileVisitor__new_0__p*(): Object;
  VAR this: DirectoryFileVisitor;
BEGIN
    DirectoryFileVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DirectoryFileVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DirectoryFileVisitor__new_0__p;
PROCEDURE (VAR this: DirectoryFileVisitorDesc) m_accept_1__pO_rZ*(l_arg0: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_booleanValue_0__h__cBoolean((jcast_Boolean(DirectoryFileVisitor__u_visit_1__hO(this.jself, l_arg0))));
    RETURN FALSE;
END m_accept_1__pO_rZ;
PROCEDURE (VAR this: DirectoryFileVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
  VAR
    l_file: Object;
    l_index: INTEGER;
    l_aFile: Object;
BEGIN
        l_file := jcast_File(l_anyType);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 1;
        l_aFile := jm_getParentFile_0__h__cFile(l_file);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE ((jr_setO(l_aFile, jm_getParentFile_0__h__cFile(l_aFile))) # NIL) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_isDirectory_0__h__cFile(l_file) & (l_index < 5)) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FALSE;
    RETURN NIL;
END m_visit_1__pO_rO;

