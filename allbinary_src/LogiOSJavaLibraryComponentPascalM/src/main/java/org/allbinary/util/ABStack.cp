(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass ABStack extends Stack*)
TYPE
  ABStack* = POINTER TO ABStackDesc;
  ABStackDesc* = EXTENSIBLE RECORD (StackDesc)
  END;
VAR
  ABStack__sinit: BOOLEAN;
PROCEDURE ABStack__clinit*();
BEGIN
    IF ABStack__sinit THEN RETURN END;
    ABStack__sinit := TRUE;
    Stack__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ABStack__clinit;
PROCEDURE ABStack__initFields*(this: ABStack);
BEGIN
END ABStack__initFields;
PROCEDURE ABStack__init_0__p*(this: ABStack);
BEGIN
    Stack__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ABStack__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ABStack__init_0__p;
PROCEDURE ABStack__new_0__p*(): Object;
  VAR this: ABStack;
BEGIN
    ABStack__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABStack__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABStack__new_0__p;

