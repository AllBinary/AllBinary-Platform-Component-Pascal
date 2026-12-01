(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init*)

(*jclass InitException extends Exception*)
TYPE
  InitException* = POINTER TO InitExceptionDesc;
  InitExceptionDesc* = EXTENSIBLE RECORD (ExceptionDesc)
  END;
VAR
  InitException__sinit: BOOLEAN;
PROCEDURE InitException__clinit*();
BEGIN
    IF InitException__sinit THEN RETURN END;
    InitException__sinit := TRUE;
    Exception__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InitException__clinit;
PROCEDURE InitException__initFields*(this: InitException);
BEGIN
END InitException__initFields;
PROCEDURE InitException__init_0__p*(this: InitException);
BEGIN
    Exception__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitException__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InitException__init_0__p;
PROCEDURE InitException__new_0__p*(): Object;
  VAR this: InitException;
BEGIN
    InitException__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitException__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitException__new_0__p;
PROCEDURE InitException__init_1__pT*(this: InitException; l_msg: Object);
BEGIN
        Exception__init_1__hT(this, l_msg);
        IF jr_exc # NIL THEN RETURN END;
        InitException__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END InitException__init_1__pT;
PROCEDURE InitException__new_1__pT*(l_msg: Object): Object;
  VAR this: InitException;
BEGIN
    InitException__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitException__init_1__pT(this, l_msg);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitException__new_1__pT;

