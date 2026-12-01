(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item.validation*)

(*jclass UsernameValidator extends TextFieldItemValidator*)
TYPE
  UsernameValidator* = POINTER TO UsernameValidatorDesc;
  UsernameValidatorDesc* = EXTENSIBLE RECORD (TextFieldItemValidatorDesc)
  END;
VAR
  UsernameValidator__sinit: BOOLEAN;
PROCEDURE UsernameValidator__clinit*();
BEGIN
    IF UsernameValidator__sinit THEN RETURN END;
    UsernameValidator__sinit := TRUE;
    TextFieldItemValidator__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UsernameValidator__clinit;
PROCEDURE UsernameValidator__initFields*(this: UsernameValidator);
BEGIN
END UsernameValidator__initFields;
PROCEDURE UsernameValidator__init_4__pOIIZ*(this: UsernameValidator; l_textFieldItem: Object; l_min: INTEGER; l_max: INTEGER; l_allowOnEmpty: BOOLEAN);
BEGIN
        TextFieldItemValidator__init_4__hOIIZ(this, l_textFieldItem, l_min, l_max, l_allowOnEmpty);
        IF jr_exc # NIL THEN RETURN END;
        UsernameValidator__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END UsernameValidator__init_4__pOIIZ;
PROCEDURE UsernameValidator__new_4__pOIIZ*(l_textFieldItem: Object; l_min: INTEGER; l_max: INTEGER; l_allowOnEmpty: BOOLEAN): Object;
  VAR this: UsernameValidator;
BEGIN
    UsernameValidator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UsernameValidator__init_4__pOIIZ(this, l_textFieldItem, l_min, l_max, l_allowOnEmpty);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UsernameValidator__new_4__pOIIZ;

