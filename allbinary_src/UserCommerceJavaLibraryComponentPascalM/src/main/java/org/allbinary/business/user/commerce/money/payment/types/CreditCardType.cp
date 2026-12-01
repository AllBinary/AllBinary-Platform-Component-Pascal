(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.types*)

(*jclass CreditCardType extends Object*)
TYPE
  CreditCardType* = POINTER TO CreditCardTypeDesc;
  CreditCardTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  CreditCardType__sinit: BOOLEAN;
  CreditCardType__sv_MAXLEN*: INTEGER;
PROCEDURE CreditCardType__sget_MAXLEN*(): INTEGER; BEGIN CreditCardType__clinit(); RETURN CreditCardType__sv_MAXLEN END CreditCardType__sget_MAXLEN;
PROCEDURE CreditCardType__sset_MAXLEN*(v: INTEGER): INTEGER; BEGIN CreditCardType__clinit(); CreditCardType__sv_MAXLEN := v; RETURN v END CreditCardType__sset_MAXLEN;
PROCEDURE CreditCardType__clinit*();
BEGIN
    IF CreditCardType__sinit THEN RETURN END;
    CreditCardType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CreditCardType__sv_MAXLEN := 19;
END CreditCardType__clinit;
PROCEDURE CreditCardType__initFields*(this: CreditCardType);
BEGIN
END CreditCardType__initFields;
PROCEDURE CreditCardType__init_1__pT*(this: CreditCardType; l_cardType: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CreditCardType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_cardType;
END CreditCardType__init_1__pT;
PROCEDURE CreditCardType__new_1__pT*(l_cardType: Object): Object;
  VAR this: CreditCardType;
BEGIN
    CreditCardType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CreditCardType__init_1__pT(this, l_cardType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CreditCardType__new_1__pT;
PROCEDURE (VAR this: CreditCardTypeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_toString_0__p_rT;

