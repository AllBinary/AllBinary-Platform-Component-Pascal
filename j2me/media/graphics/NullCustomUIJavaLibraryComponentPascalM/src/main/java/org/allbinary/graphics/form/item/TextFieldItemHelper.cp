(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item*)

(*jclass TextFieldItemHelper extends Object*)
TYPE
  TextFieldItemHelper* = POINTER TO TextFieldItemHelperDesc;
  TextFieldItemHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TextFieldItemHelper__sinit: BOOLEAN;
PROCEDURE TextFieldItemHelper__clinit*();
BEGIN
    IF TextFieldItemHelper__sinit THEN RETURN END;
    TextFieldItemHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TextFieldItemHelper__clinit;
PROCEDURE TextFieldItemHelper__initFields*(this: TextFieldItemHelper);
BEGIN
END TextFieldItemHelper__initFields;
PROCEDURE TextFieldItemHelper__init_0__p*(this: TextFieldItemHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TextFieldItemHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TextFieldItemHelper__init_0__p;
PROCEDURE TextFieldItemHelper__new_0__p*(): Object;
  VAR this: TextFieldItemHelper;
BEGIN
    TextFieldItemHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TextFieldItemHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TextFieldItemHelper__new_0__p;

