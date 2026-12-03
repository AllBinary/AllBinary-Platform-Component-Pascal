(* Generated Code Do Not Modify *)
(*jpackage views*)

(*jclass HttpComponentView extends TransformInfoHttpComposite implements TransformInterface*)
TYPE
  HttpComponentView* = POINTER TO HttpComponentViewDesc;
  HttpComponentViewDesc* = EXTENSIBLE RECORD (TransformInfoHttpCompositeDesc)
    f_logUtil*: Object;
    f_abeClientInformation*: Object;
    f_domNodeInterfaceVector*: Object;
    f_transformDocumentInterface*: Object;
    f_NO_TYPE*: INTEGER;
  END;
VAR
  HttpComponentView__sinit: BOOLEAN;
PROCEDURE HttpComponentView__clinit*();
BEGIN
    IF HttpComponentView__sinit THEN RETURN END;
    HttpComponentView__sinit := TRUE;
    TransformInfoHttpComposite__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HttpComponentView__clinit;
PROCEDURE HttpComponentView__initFields*(this: HttpComponentView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_TYPE := 0;
END HttpComponentView__initFields;
PROCEDURE HttpComponentView__init_1__pO*(this: HttpComponentView; l_transformInfoInterface: Object);
BEGIN
        TransformInfoHttpComposite__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        HttpComponentView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_domNodeInterfaceVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        HttpComponentView__u_setTransformDocumentInterface_1__hO(this, TransformHttpRequestDocumentFactory__s_getInstance_2__hOO(HttpComponentView__u_getPageContext_0__h(this), HttpComponentView__u_getWeblisketSession_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END HttpComponentView__init_1__pO;
PROCEDURE HttpComponentView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: HttpComponentView;
BEGIN
    HttpComponentView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HttpComponentView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HttpComponentView__new_1__pO;
PROCEDURE (VAR this: HttpComponentViewDesc) m_getTypeId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_NO_TYPE;
    RETURN 0;
END m_getTypeId_0__p_rI;
PROCEDURE (VAR this: HttpComponentViewDesc) m_getTransformDocumentInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_transformDocumentInterface;
    RETURN NIL;
END m_getTransformDocumentInterface_0__p_rO;
PROCEDURE (VAR this: HttpComponentViewDesc) m_setTransformDocumentInterface_1__pO_rV*(l_transformDocumentInterface: Object), EXTENSIBLE;
BEGIN
        this.f_transformDocumentInterface := l_transformDocumentInterface;
END m_setTransformDocumentInterface_1__pO_rV;
PROCEDURE (VAR this: HttpComponentViewDesc) m_addDomNodeInterface_1__pO_rV*(l_domNodeInterface: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_domNodeInterfaceVector, l_domNodeInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterface_1__pO_rV;
PROCEDURE (VAR this: HttpComponentViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_domNodeInterface: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N74206: Object;
    jexc_N74206: Object;
    jtbrk_N74206: BOOLEAN;
    jtcont_N74206: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74206();
  BEGIN
            l_size := jm_size_0__h__cBasicArrayList(this.f_domNodeInterfaceVector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_domNodeInterface := jcast_DomNodeInterface(jm_get_1__hI__cBasicArrayList(this.f_domNodeInterfaceVector, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(jm_getBaseNode_0__h__cTransformDocumentInterface(this.f_transformDocumentInterface), jm_toXmlNode_1__hO__cDomNodeInterface(l_domNodeInterface, jm_getDoc_0__h__cTransformDocumentInterface(this.f_transformDocumentInterface)));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_getDoc_0__h__cTransformDocumentInterface(HttpComponentView__u_getTransformDocumentInterface_0__h(this.jself)); jret := TRUE; RETURN;
  END jtry_N74206;
BEGIN
        jtbrk_N74206 := FALSE; jtcont_N74206 := FALSE; jres_N74206 := NIL;
        jtry_N74206(); jres_N74206 := jr_takeExc();
        IF jres_N74206 # NIL THEN
            jexc_N74206 := jr_excObj(jres_N74206);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74206) THEN
                l_e := jexc_N74206;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlDoc()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N74206);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: HttpComponentViewDesc) m_getDoc_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_document: Object;
    l_node: Object;
    l_dataNode: Object;
BEGIN
        l_document := jm_getDataDocument_0__h__cTransformInfoInterface(HttpComponentView__u_getTransformInfoInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := DomNodeHelper__s_getFirstChildElement_1__hO(l_document);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_node # NIL) THEN
            l_dataNode := jm_importNode_2__hOZ__cDocument(jm_getDoc_0__h__cTransformDocumentInterface(HttpComponentView__u_getTransformDocumentInterface_0__h(this.jself)), l_node, TRUE);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_dataNode # NIL) THEN
                jm_appendChild_1__hO__cNode(jm_getBaseNode_0__h__cTransformDocumentInterface(HttpComponentView__u_getTransformDocumentInterface_0__h(this.jself)), l_dataNode);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getDoc_0__h__cTransformDocumentInterface(HttpComponentView__u_getTransformDocumentInterface_0__h(this.jself));
    RETURN NIL;
END m_getDoc_0__p_rO;
PROCEDURE (VAR this: HttpComponentViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_e: Object;
    jres_N75039: Object;
    jexc_N75039: Object;
    jtbrk_N75039: BOOLEAN;
    jtcont_N75039: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75039();
  BEGIN
            HttpComponentView__u_toXmlDoc_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_success := XmlDocumentHelper__s_toString_1__hO(HttpComponentView__u_getDoc_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_translate_1__hT__cBasicTransformer(BasicTransformer__new_2__hOO(this.f_abeClientInformation, HttpComponentView__u_getTransformInfoInterface_0__h(this.jself)), l_success);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N75039;
BEGIN
        jtbrk_N75039 := FALSE; jtcont_N75039 := FALSE; jres_N75039 := NIL;
        jtry_N75039(); jres_N75039 := jr_takeExc();
        IF jres_N75039 # NIL THEN
            jexc_N75039 := jr_excObj(jres_N75039);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75039) THEN
                l_e := jexc_N75039;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N75039);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: HttpComponentViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN HttpComponentView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

