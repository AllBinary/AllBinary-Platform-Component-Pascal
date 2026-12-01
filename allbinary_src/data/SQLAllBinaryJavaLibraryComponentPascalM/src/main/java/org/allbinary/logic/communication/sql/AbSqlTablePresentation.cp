(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.sql*)

(*jclass AbSqlTablePresentation extends AbSqlBasic*)
TYPE
  AbSqlTablePresentation* = POINTER TO AbSqlTablePresentationDesc;
  AbSqlTablePresentationDesc* = EXTENSIBLE RECORD (AbSqlBasicDesc)
  END;
VAR
  AbSqlTablePresentation__sinit: BOOLEAN;
PROCEDURE AbSqlTablePresentation__clinit*();
BEGIN
    IF AbSqlTablePresentation__sinit THEN RETURN END;
    AbSqlTablePresentation__sinit := TRUE;
    AbSqlBasic__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbSqlTablePresentation__clinit;
PROCEDURE AbSqlTablePresentation__initFields*(this: AbSqlTablePresentation);
BEGIN
END AbSqlTablePresentation__initFields;
PROCEDURE AbSqlTablePresentation__init_1__pO*(this: AbSqlTablePresentation; l_databaseConnectionInfoInterface: Object);
BEGIN
        AbSqlBasic__init_1__hO(this, l_databaseConnectionInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        AbSqlTablePresentation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AbSqlTablePresentation__init_1__pO;
PROCEDURE AbSqlTablePresentation__new_1__pO*(l_databaseConnectionInfoInterface: Object): Object;
  VAR this: AbSqlTablePresentation;
BEGIN
    AbSqlTablePresentation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbSqlTablePresentation__init_1__pO(this, l_databaseConnectionInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbSqlTablePresentation__new_1__pO;

