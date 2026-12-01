(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass ThirdPartyInApplicationPurchase extends Object implements ThirdPartyInApplicationPurchaseInterface*)
TYPE
  ThirdPartyInApplicationPurchase* = POINTER TO ThirdPartyInApplicationPurchaseDesc;
  ThirdPartyInApplicationPurchaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ThirdPartyInApplicationPurchase__sinit: BOOLEAN;
PROCEDURE ThirdPartyInApplicationPurchase__clinit*();
BEGIN
    IF ThirdPartyInApplicationPurchase__sinit THEN RETURN END;
    ThirdPartyInApplicationPurchase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ThirdPartyInApplicationPurchase__clinit;
PROCEDURE ThirdPartyInApplicationPurchase__initFields*(this: ThirdPartyInApplicationPurchase);
BEGIN
END ThirdPartyInApplicationPurchase__initFields;
PROCEDURE ThirdPartyInApplicationPurchase__init_0__p*(this: ThirdPartyInApplicationPurchase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThirdPartyInApplicationPurchase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ThirdPartyInApplicationPurchase__init_0__p;
PROCEDURE ThirdPartyInApplicationPurchase__new_0__p*(): Object;
  VAR this: ThirdPartyInApplicationPurchase;
BEGIN
    ThirdPartyInApplicationPurchase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThirdPartyInApplicationPurchase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThirdPartyInApplicationPurchase__new_0__p;
PROCEDURE (VAR this: ThirdPartyInApplicationPurchaseDesc) m_isPurchased_1__pO_rZ*(l_lockableFeature: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isPurchased_1__pO_rZ;
PROCEDURE (VAR this: ThirdPartyInApplicationPurchaseDesc) m_onCreate_2__pOO_rV*(l_anyType: Object; l_stateObject: Object), EXTENSIBLE;
BEGIN
END m_onCreate_2__pOO_rV;
PROCEDURE (VAR this: ThirdPartyInApplicationPurchaseDesc) m_onDestroy_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onDestroy_0__p_rV;
PROCEDURE (VAR this: ThirdPartyInApplicationPurchaseDesc) m_onStart_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onStart_0__p_rV;
PROCEDURE (VAR this: ThirdPartyInApplicationPurchaseDesc) m_onActivityResult_3__pIIO_rV*(l_requestCode: INTEGER; l_resultCode: INTEGER; l_dataObject: Object), EXTENSIBLE;
BEGIN
END m_onActivityResult_3__pIIO_rV;
PROCEDURE (VAR this: ThirdPartyInApplicationPurchaseDesc) m_onSaveInstanceState_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
END m_onSaveInstanceState_1__pO_rV;
PROCEDURE (VAR this: ThirdPartyInApplicationPurchaseDesc) m_onStop_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onStop_0__p_rV;
PROCEDURE (VAR this: ThirdPartyInApplicationPurchaseDesc) m_requestPurchase_1__pO_rV*(l_lockableFeature: Object), EXTENSIBLE;
BEGIN
END m_requestPurchase_1__pO_rV;
PROCEDURE (VAR this: ThirdPartyInApplicationPurchaseDesc) m_requestReceipts_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_requestReceipts_0__p_rV;
PROCEDURE (VAR this: ThirdPartyInApplicationPurchaseDesc) m_add_1__pO_rV*(l_lockableFeature: Object), EXTENSIBLE;
BEGIN
END m_add_1__pO_rV;
PROCEDURE (VAR this: ThirdPartyInApplicationPurchaseDesc) m_getUserName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getUserName_0__p_rT;
PROCEDURE (VAR this: ThirdPartyInApplicationPurchaseDesc) m_isEnabled_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isEnabled_0__p_rZ;
PROCEDURE (VAR this: ThirdPartyInApplicationPurchaseDesc) m_requestProducts_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_requestProducts_0__p_rV;

