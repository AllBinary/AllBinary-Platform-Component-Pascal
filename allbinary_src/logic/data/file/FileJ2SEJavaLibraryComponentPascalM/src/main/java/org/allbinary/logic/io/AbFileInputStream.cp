(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass AbFileInputStream extends FileInputStream*)
TYPE
  AbFileInputStream* = POINTER TO AbFileInputStreamDesc;
  AbFileInputStreamDesc* = EXTENSIBLE RECORD (FileInputStreamDesc)
  END;
VAR
  AbFileInputStream__sinit: BOOLEAN;
PROCEDURE AbFileInputStream__clinit*();
BEGIN
    IF AbFileInputStream__sinit THEN RETURN END;
    AbFileInputStream__sinit := TRUE;
    FileInputStream__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbFileInputStream__clinit;
PROCEDURE AbFileInputStream__initFields*(this: AbFileInputStream);
BEGIN
END AbFileInputStream__initFields;
PROCEDURE AbFileInputStream__init_1__pT*(this: AbFileInputStream; l_name: Object);
BEGIN
        FileInputStream__init_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        AbFileInputStream__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AbFileInputStream__init_1__pT;
PROCEDURE AbFileInputStream__new_1__pT*(l_name: Object): Object;
  VAR this: AbFileInputStream;
BEGIN
    AbFileInputStream__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbFileInputStream__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbFileInputStream__new_1__pT;
PROCEDURE AbFileInputStream__s_createFromAbFile_1__pO*(l_file: Object): Object;
BEGIN
    AbFileInputStream__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFileInputStream__new_1__hT(jm_getPath_0__h__cFile(AbFileNativeUtil__s_get_1__hO(l_file)));
    RETURN NIL;
END AbFileInputStream__s_createFromAbFile_1__pO;
PROCEDURE AbFileInputStream__s_createFromFile_1__pO*(l_file_j1: Object): Object;
BEGIN
    AbFileInputStream__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFileInputStream__new_1__hT(jm_getPath_0__h__cFile(l_file_j1));
    RETURN NIL;
END AbFileInputStream__s_createFromFile_1__pO;

