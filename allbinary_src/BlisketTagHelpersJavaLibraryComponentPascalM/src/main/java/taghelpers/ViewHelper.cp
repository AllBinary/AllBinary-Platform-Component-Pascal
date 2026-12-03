(* Generated Code Do Not Modify *)
(*jpackage taghelpers*)

(*jclass ViewHelper extends Object implements TransformInterface*)
TYPE
  ViewHelper* = POINTER TO ViewHelperDesc;
  ViewHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_abeClientInformation*: Object;
    f_componentInterface*: Object;
    f_NO_TYPE*: INTEGER;
  END;
VAR
  ViewHelper__sinit: BOOLEAN;
PROCEDURE ViewHelper__clinit*();
BEGIN
    IF ViewHelper__sinit THEN RETURN END;
    ViewHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ViewHelper__clinit;
PROCEDURE ViewHelper__initFields*(this: ViewHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_TYPE := 0;
END ViewHelper__initFields;
PROCEDURE ViewHelper__init_2__pOO*(this: ViewHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ViewHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_componentInterface := jm_getInstance_3__hOOO__cTransformFactory(TransformFactory__s_getInstance_0__h(), this.f_abeClientInformation, l_hashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
END ViewHelper__init_2__pOO;
PROCEDURE ViewHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: ViewHelper;
BEGIN
    ViewHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ViewHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ViewHelper__new_2__pOO;
PROCEDURE (VAR this: ViewHelperDesc) m_getTypeId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_NO_TYPE;
    RETURN 0;
END m_getTypeId_0__p_rI;
PROCEDURE (VAR this: ViewHelperDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_error: Object;
    l_e: Object;
    jres_N72582: Object;
    jexc_N72582: Object;
    jtbrk_N72582: BOOLEAN;
    jtcont_N72582: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72582();
  BEGIN
            jretv := jm_view_0__h__cTransformInterface(this.f_componentInterface); jret := TRUE; RETURN;
  END jtry_N72582;
BEGIN
        jtbrk_N72582 := FALSE; jtcont_N72582 := FALSE; jres_N72582 := NIL;
        jtry_N72582(); jres_N72582 := jr_takeExc();
        IF jres_N72582 # NIL THEN
            jexc_N72582 := jr_excObj(jres_N72582);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72582) THEN
                l_e := jexc_N72582;
            l_error := jr_str("Failed to View: ");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (this.f_componentInterface # NIL) THEN
                l_error := jr_concat(l_error, jm_getName_0__h(jr_classOf(this.f_componentInterface)));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                l_error := jr_concat(l_error, jr_str("Unknown"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72582);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: ViewHelperDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_error: Object;
    l_e: Object;
    jres_N72941: Object;
    jexc_N72941: Object;
    jtbrk_N72941: BOOLEAN;
    jtcont_N72941: BOOLEAN;
  PROCEDURE jtry_N72941();
  BEGIN
            jr_throw(Exception__new_1__hT(jr_concat(jr_str("Hmm: "), jr_strO(jm_getDoc_0__h__cTransformDocumentInterface(jm_getTransformDocumentInterface_0__h__cTransformInterface(this.f_componentInterface))))));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72941;
BEGIN
        jtbrk_N72941 := FALSE; jtcont_N72941 := FALSE; jres_N72941 := NIL;
        jtry_N72941(); jres_N72941 := jr_takeExc();
        IF jres_N72941 # NIL THEN
            jexc_N72941 := jr_excObj(jres_N72941);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72941) THEN
                l_e := jexc_N72941;
            l_error := jr_str("Failed to View: ");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (this.f_componentInterface # NIL) THEN
                l_error := jr_concat(l_error, jm_getName_0__h(jr_classOf(this.f_componentInterface)));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                l_error := jr_concat(l_error, jr_str("Unknown"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72941);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: ViewHelperDesc) m_getViewObject_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_componentInterface;
    RETURN NIL;
END m_getViewObject_0__p_rO;
PROCEDURE (VAR this: ViewHelperDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getTransformInfoInterface_0__h__cTransformInterface(this.f_componentInterface);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;
PROCEDURE (VAR this: ViewHelperDesc) m_getTransformDocumentInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getTransformDocumentInterface_0__p_rO;
PROCEDURE (VAR this: ViewHelperDesc) m_setTransformDocumentInterface_1__pO_rV*(l_viewDocumentInterface: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_setTransformDocumentInterface_1__pO_rV;

