(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item.validation*)

(*jclass PasswordValidator extends TextFieldItemValidator*)
TYPE
  PasswordValidator* = POINTER TO PasswordValidatorDesc;
  PasswordValidatorDesc* = EXTENSIBLE RECORD (TextFieldItemValidatorDesc)
  END;
VAR
  PasswordValidator__sinit: BOOLEAN;
PROCEDURE PasswordValidator__clinit*();
BEGIN
    IF PasswordValidator__sinit THEN RETURN END;
    PasswordValidator__sinit := TRUE;
    TextFieldItemValidator__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PasswordValidator__clinit;
PROCEDURE PasswordValidator__initFields*(this: PasswordValidator);
BEGIN
END PasswordValidator__initFields;
PROCEDURE PasswordValidator__init_4__pOIIZ*(this: PasswordValidator; l_textFieldItem: Object; l_min: INTEGER; l_max: INTEGER; l_allowOnEmpty: BOOLEAN);
BEGIN
        TextFieldItemValidator__init_4__hOIIZ(this, l_textFieldItem, l_min, l_max, l_allowOnEmpty);
        IF jr_exc # NIL THEN RETURN END;
        PasswordValidator__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END PasswordValidator__init_4__pOIIZ;
PROCEDURE PasswordValidator__new_4__pOIIZ*(l_textFieldItem: Object; l_min: INTEGER; l_max: INTEGER; l_allowOnEmpty: BOOLEAN): Object;
  VAR this: PasswordValidator;
BEGIN
    PasswordValidator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PasswordValidator__init_4__pOIIZ(this, l_textFieldItem, l_min, l_max, l_allowOnEmpty);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PasswordValidator__new_4__pOIIZ;

