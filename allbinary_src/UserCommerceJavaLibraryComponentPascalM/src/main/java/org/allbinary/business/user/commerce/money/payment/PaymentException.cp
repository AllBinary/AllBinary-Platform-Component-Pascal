(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment*)

(*jclass PaymentException extends Exception*)
TYPE
  PaymentException* = POINTER TO PaymentExceptionDesc;
  PaymentExceptionDesc* = EXTENSIBLE RECORD (ExceptionDesc)
  END;
VAR
  PaymentException__sinit: BOOLEAN;
PROCEDURE PaymentException__clinit*();
BEGIN
    IF PaymentException__sinit THEN RETURN END;
    PaymentException__sinit := TRUE;
    Exception__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentException__clinit;
PROCEDURE PaymentException__initFields*(this: PaymentException);
BEGIN
END PaymentException__initFields;
PROCEDURE PaymentException__init_1__pT*(this: PaymentException; l_error: Object);
BEGIN
        Exception__init_1__hT(this, l_error);
        IF jr_exc # NIL THEN RETURN END;
        PaymentException__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END PaymentException__init_1__pT;
PROCEDURE PaymentException__new_1__pT*(l_error: Object): Object;
  VAR this: PaymentException;
BEGIN
    PaymentException__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentException__init_1__pT(this, l_error);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentException__new_1__pT;

