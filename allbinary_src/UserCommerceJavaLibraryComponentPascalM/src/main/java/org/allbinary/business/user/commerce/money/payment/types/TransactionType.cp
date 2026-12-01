(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.types*)

(*jclass TransactionType extends Object*)
TYPE
  TransactionType* = POINTER TO TransactionTypeDesc;
  TransactionTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  TransactionType__sinit: BOOLEAN;
PROCEDURE TransactionType__clinit*();
BEGIN
    IF TransactionType__sinit THEN RETURN END;
    TransactionType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransactionType__clinit;
PROCEDURE TransactionType__initFields*(this: TransactionType);
BEGIN
END TransactionType__initFields;
PROCEDURE TransactionType__init_1__pT*(this: TransactionType; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransactionType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
END TransactionType__init_1__pT;
PROCEDURE TransactionType__new_1__pT*(l_name: Object): Object;
  VAR this: TransactionType;
BEGIN
    TransactionType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransactionType__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransactionType__new_1__pT;
PROCEDURE (VAR this: TransactionTypeDesc) m_isEqual_1__pO_rZ*(l_transactionType: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_compareTo_1__hT__cString(TransactionType__u_toString_0__h(this.jself), jm_toString_0__h__cTransactionType(l_transactionType)) = 0) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isEqual_1__pO_rZ;
PROCEDURE (VAR this: TransactionTypeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_toString_0__p_rT;

