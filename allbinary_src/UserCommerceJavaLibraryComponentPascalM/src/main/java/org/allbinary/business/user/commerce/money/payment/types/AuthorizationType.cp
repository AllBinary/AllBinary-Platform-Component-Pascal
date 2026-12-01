(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.types*)

(*jclass AuthorizationType extends Object*)
TYPE
  AuthorizationType* = POINTER TO AuthorizationTypeDesc;
  AuthorizationTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  AuthorizationType__sinit: BOOLEAN;
PROCEDURE AuthorizationType__clinit*();
BEGIN
    IF AuthorizationType__sinit THEN RETURN END;
    AuthorizationType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AuthorizationType__clinit;
PROCEDURE AuthorizationType__initFields*(this: AuthorizationType);
BEGIN
END AuthorizationType__initFields;
PROCEDURE AuthorizationType__init_1__pT*(this: AuthorizationType; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AuthorizationType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
END AuthorizationType__init_1__pT;
PROCEDURE AuthorizationType__new_1__pT*(l_name: Object): Object;
  VAR this: AuthorizationType;
BEGIN
    AuthorizationType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AuthorizationType__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AuthorizationType__new_1__pT;
PROCEDURE (VAR this: AuthorizationTypeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_toString_0__p_rT;

