(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass CustomScreen extends CustomDisplayable*)
TYPE
  CustomScreen* = POINTER TO CustomScreenDesc;
  CustomScreenDesc* = EXTENSIBLE RECORD (CustomDisplayableDesc)
  END;
VAR
  CustomScreen__sinit: BOOLEAN;
PROCEDURE CustomScreen__clinit*();
BEGIN
    IF CustomScreen__sinit THEN RETURN END;
    CustomScreen__sinit := TRUE;
    CustomDisplayable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomScreen__clinit;
PROCEDURE CustomScreen__initFields*(this: CustomScreen);
BEGIN
END CustomScreen__initFields;
PROCEDURE CustomScreen__init_0__p*(this: CustomScreen);
BEGIN
    CustomDisplayable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomScreen__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomScreen__init_0__p;
PROCEDURE CustomScreen__new_0__p*(): Object;
  VAR this: CustomScreen;
BEGIN
    CustomScreen__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomScreen__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomScreen__new_0__p;

