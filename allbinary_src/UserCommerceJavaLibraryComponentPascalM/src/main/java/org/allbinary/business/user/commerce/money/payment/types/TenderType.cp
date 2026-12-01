(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.types*)

(*jclass TenderType extends Object*)
TYPE
  TenderType* = POINTER TO TenderTypeDesc;
  TenderTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  TenderType__sinit: BOOLEAN;
PROCEDURE TenderType__clinit*();
BEGIN
    IF TenderType__sinit THEN RETURN END;
    TenderType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TenderType__clinit;
PROCEDURE TenderType__initFields*(this: TenderType);
BEGIN
END TenderType__initFields;
PROCEDURE TenderType__init_1__pT*(this: TenderType; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TenderType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
END TenderType__init_1__pT;
PROCEDURE TenderType__new_1__pT*(l_name: Object): Object;
  VAR this: TenderType;
BEGIN
    TenderType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TenderType__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TenderType__new_1__pT;
PROCEDURE (VAR this: TenderTypeDesc) m_isEqual_1__pO_rZ*(l_tenderType: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_compareTo_1__hT__cString(TenderType__u_toString_0__h(this.jself), jm_toString_0__h__cTenderType(l_tenderType)) = 0) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isEqual_1__pO_rZ;
PROCEDURE (VAR this: TenderTypeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_toString_0__p_rT;

