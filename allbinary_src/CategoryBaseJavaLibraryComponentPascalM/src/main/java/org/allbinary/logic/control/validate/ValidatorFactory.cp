(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.validate*)

(*jclass ValidatorFactory extends Object*)
TYPE
  ValidatorFactory* = POINTER TO ValidatorFactoryDesc;
  ValidatorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ValidatorFactory__sinit: BOOLEAN;
PROCEDURE ValidatorFactory__clinit*();
BEGIN
    IF ValidatorFactory__sinit THEN RETURN END;
    ValidatorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ValidatorFactory__clinit;
PROCEDURE ValidatorFactory__initFields*(this: ValidatorFactory);
BEGIN
END ValidatorFactory__initFields;
PROCEDURE ValidatorFactory__init_0__p*(this: ValidatorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ValidatorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ValidatorFactory__init_0__p;
PROCEDURE ValidatorFactory__new_0__p*(): Object;
  VAR this: ValidatorFactory;
BEGIN
    ValidatorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ValidatorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ValidatorFactory__new_0__p;

