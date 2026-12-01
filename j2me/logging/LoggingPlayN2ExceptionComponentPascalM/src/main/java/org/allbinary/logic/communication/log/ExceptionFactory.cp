(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log*)

(*jclass ExceptionFactory extends Object*)
TYPE
  ExceptionFactory* = POINTER TO ExceptionFactoryDesc;
  ExceptionFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ExceptionFactory__sinit: BOOLEAN;
PROCEDURE ExceptionFactory__clinit*();
BEGIN
    IF ExceptionFactory__sinit THEN RETURN END;
    ExceptionFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ExceptionFactory__clinit;
PROCEDURE ExceptionFactory__initFields*(this: ExceptionFactory);
BEGIN
END ExceptionFactory__initFields;
PROCEDURE ExceptionFactory__init_0__p*(this: ExceptionFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ExceptionFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ExceptionFactory__init_0__p;
PROCEDURE ExceptionFactory__new_0__p*(): Object;
  VAR this: ExceptionFactory;
BEGIN
    ExceptionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ExceptionFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ExceptionFactory__new_0__p;
PROCEDURE ExceptionFactory__s_createThrowable_1__pT*(l_message: Object): Object;
BEGIN
    ExceptionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Throwable__new_1__hT(l_message);
    RETURN NIL;
END ExceptionFactory__s_createThrowable_1__pT;

