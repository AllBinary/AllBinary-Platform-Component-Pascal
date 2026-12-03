(* Generated Code Do Not Modify *)
(*jpackage views.admin.storefront*)

(*jclass StoreFrontComponent extends HttpStoreComponentView*)
TYPE
  StoreFrontComponent* = POINTER TO StoreFrontComponentDesc;
  StoreFrontComponentDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_newStoreFrontInterface*: Object;
  END;
VAR
  StoreFrontComponent__sinit: BOOLEAN;
PROCEDURE StoreFrontComponent__clinit*();
BEGIN
    IF StoreFrontComponent__sinit THEN RETURN END;
    StoreFrontComponent__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontComponent__clinit;
PROCEDURE StoreFrontComponent__initFields*(this: StoreFrontComponent);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontComponent__initFields;
PROCEDURE StoreFrontComponent__init_1__pO*(this: StoreFrontComponent; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        StoreFrontComponent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_newStoreFrontInterface := jcast_StoreFrontInterface(StoreFront__new_1__hO(jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(StoreFrontComponent__u_getPageContext_0__h(this)))));
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getName_0__h__cStoreFrontInterface(this.f_newStoreFrontInterface) = NIL) THEN
            jm_setName_1__hT__cStoreFrontInterface(this.f_newStoreFrontInterface, jm_getStoreName_0__h__cWeblisketSession(StoreFrontComponent__u_getWeblisketSession_0__h(this)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END StoreFrontComponent__init_1__pO;
PROCEDURE StoreFrontComponent__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: StoreFrontComponent;
BEGIN
    StoreFrontComponent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontComponent__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontComponent__new_1__pO;
PROCEDURE (VAR this: StoreFrontComponentDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71496: Object;
    jexc_N71496: Object;
    jtbrk_N71496: BOOLEAN;
    jtcont_N71496: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71496();
  BEGIN
            jretv := StoreFrontComponent__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N71496;
BEGIN
        jtbrk_N71496 := FALSE; jtcont_N71496 := FALSE; jres_N71496 := NIL;
        jtry_N71496(); jres_N71496 := jr_takeExc();
        IF jres_N71496 # NIL THEN
            jexc_N71496 := jr_excObj(jres_N71496);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71496) THEN
                l_e := jexc_N71496;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71496);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

