(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money*)

(*jclass MoneyException extends Exception*)
TYPE
  MoneyException* = POINTER TO MoneyExceptionDesc;
  MoneyExceptionDesc* = EXTENSIBLE RECORD (ExceptionDesc)
  END;
VAR
  MoneyException__sinit: BOOLEAN;
PROCEDURE MoneyException__clinit*();
BEGIN
    IF MoneyException__sinit THEN RETURN END;
    MoneyException__sinit := TRUE;
    Exception__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MoneyException__clinit;
PROCEDURE MoneyException__initFields*(this: MoneyException);
BEGIN
END MoneyException__initFields;
PROCEDURE MoneyException__init_0__p*(this: MoneyException);
BEGIN
    Exception__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MoneyException__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MoneyException__init_0__p;
PROCEDURE MoneyException__new_0__p*(): Object;
  VAR this: MoneyException;
BEGIN
    MoneyException__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MoneyException__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MoneyException__new_0__p;

