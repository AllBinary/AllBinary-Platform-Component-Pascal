(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init*)

(*jclass InitInfoDocument extends Object*)
TYPE
  InitInfoDocument* = POINTER TO InitInfoDocumentDesc;
  InitInfoDocumentDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_initInfoDocument*: Object;
  END;
VAR
  InitInfoDocument__sinit: BOOLEAN;
PROCEDURE InitInfoDocument__clinit*();
BEGIN
    IF InitInfoDocument__sinit THEN RETURN END;
    InitInfoDocument__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InitInfoDocument__clinit;
PROCEDURE InitInfoDocument__initFields*(this: InitInfoDocument);
BEGIN
END InitInfoDocument__initFields;
PROCEDURE InitInfoDocument__init_0__p*(this: InitInfoDocument);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitInfoDocument__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InitInfoDocument__init_0__p;
PROCEDURE InitInfoDocument__new_0__p*(): Object;
  VAR this: InitInfoDocument;
BEGIN
    InitInfoDocument__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitInfoDocument__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitInfoDocument__new_0__p;

