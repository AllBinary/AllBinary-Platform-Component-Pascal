(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass InApplicationPurchaseFactory extends Object*)
TYPE
  InApplicationPurchaseFactory* = POINTER TO InApplicationPurchaseFactoryDesc;
  InApplicationPurchaseFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InApplicationPurchaseFactory__sinit: BOOLEAN;
  InApplicationPurchaseFactory__sv_instance*: Object;
PROCEDURE InApplicationPurchaseFactory__sget_instance*(): Object; BEGIN InApplicationPurchaseFactory__clinit(); RETURN InApplicationPurchaseFactory__sv_instance END InApplicationPurchaseFactory__sget_instance;
PROCEDURE InApplicationPurchaseFactory__sset_instance*(v: Object): Object; BEGIN InApplicationPurchaseFactory__clinit(); InApplicationPurchaseFactory__sv_instance := v; RETURN v END InApplicationPurchaseFactory__sset_instance;
PROCEDURE InApplicationPurchaseFactory__clinit*();
BEGIN
    IF InApplicationPurchaseFactory__sinit THEN RETURN END;
    InApplicationPurchaseFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InApplicationPurchaseFactory__sv_instance := InApplicationPurchaseFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InApplicationPurchaseFactory__clinit;
PROCEDURE InApplicationPurchaseFactory__initFields*(this: InApplicationPurchaseFactory);
BEGIN
END InApplicationPurchaseFactory__initFields;
PROCEDURE InApplicationPurchaseFactory__s_getInstance_0__p*(): Object;
BEGIN
    InApplicationPurchaseFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InApplicationPurchaseFactory__sget_instance();
    RETURN NIL;
END InApplicationPurchaseFactory__s_getInstance_0__p;
PROCEDURE InApplicationPurchaseFactory__init_0__p*(this: InApplicationPurchaseFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InApplicationPurchaseFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InApplicationPurchaseFactory__init_0__p;
PROCEDURE InApplicationPurchaseFactory__new_0__p*(): Object;
  VAR this: InApplicationPurchaseFactory;
BEGIN
    InApplicationPurchaseFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InApplicationPurchaseFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InApplicationPurchaseFactory__new_0__p;
PROCEDURE (VAR this: InApplicationPurchaseFactoryDesc) m_init_2__pOO_rV*(l_anyType: Object; l_stateObject: Object), EXTENSIBLE;
BEGIN
END m_init_2__pOO_rV;
PROCEDURE (VAR this: InApplicationPurchaseFactoryDesc) m_onCreate_2__pOO_rV*(l_anyType: Object; l_stateObject: Object), EXTENSIBLE;
BEGIN
END m_onCreate_2__pOO_rV;
PROCEDURE (VAR this: InApplicationPurchaseFactoryDesc) m_onStart_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onStart_0__p_rV;
PROCEDURE (VAR this: InApplicationPurchaseFactoryDesc) m_onResult_3__pIIO_rV*(l_requestCode: INTEGER; l_resultCode: INTEGER; l_data: Object), EXTENSIBLE;
BEGIN
END m_onResult_3__pIIO_rV;
PROCEDURE (VAR this: InApplicationPurchaseFactoryDesc) m_onSaveState_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
END m_onSaveState_1__pO_rV;
PROCEDURE (VAR this: InApplicationPurchaseFactoryDesc) m_onStop_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onStop_0__p_rV;
PROCEDURE (VAR this: InApplicationPurchaseFactoryDesc) m_onDestroy_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onDestroy_0__p_rV;
PROCEDURE (VAR this: InApplicationPurchaseFactoryDesc) m_purchase_1__pO_rV*(l_lockableFeature: Object), EXTENSIBLE;
BEGIN
END m_purchase_1__pO_rV;
PROCEDURE (VAR this: InApplicationPurchaseFactoryDesc) m_isPurchased_1__pO_rZ*(l_lockableFeature: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isPurchased_1__pO_rZ;
PROCEDURE (VAR this: InApplicationPurchaseFactoryDesc) m_add_1__pO_rV*(l_lockableFeature: Object), EXTENSIBLE;
BEGIN
END m_add_1__pO_rV;
PROCEDURE (VAR this: InApplicationPurchaseFactoryDesc) m_getUserName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getUserName_0__p_rT;
PROCEDURE (VAR this: InApplicationPurchaseFactoryDesc) m_isEnabled_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isEnabled_0__p_rZ;

