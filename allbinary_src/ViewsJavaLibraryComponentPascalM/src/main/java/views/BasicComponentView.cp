(* Generated Code Do Not Modify *)
(*jpackage views*)

(*jclass BasicComponentView extends Object implements TransformInterface*)
TYPE
  BasicComponentView* = POINTER TO BasicComponentViewDesc;
  BasicComponentViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_abeClientInformation*: Object;
    f_transformDocumentInterface*: Object;
    f_transformInfoInterface*: Object;
    f_NO_TYPE*: INTEGER;
  END;
VAR
  BasicComponentView__sinit: BOOLEAN;
PROCEDURE BasicComponentView__clinit*();
BEGIN
    IF BasicComponentView__sinit THEN RETURN END;
    BasicComponentView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicComponentView__clinit;
PROCEDURE BasicComponentView__initFields*(this: BasicComponentView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_TYPE := 0;
END BasicComponentView__initFields;
PROCEDURE BasicComponentView__init_1__pO*(this: BasicComponentView; l_transformInfoInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicComponentView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        BasicComponentView__u_setTransformInfoInterface_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        BasicComponentView__u_setTransformDocumentInterface_1__hO(this, TransformDocumentFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END BasicComponentView__init_1__pO;
PROCEDURE BasicComponentView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: BasicComponentView;
BEGIN
    BasicComponentView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicComponentView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicComponentView__new_1__pO;
PROCEDURE (VAR this: BasicComponentViewDesc) m_getTypeId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_NO_TYPE;
    RETURN 0;
END m_getTypeId_0__p_rI;
PROCEDURE (VAR this: BasicComponentViewDesc) m_getTransformDocumentInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_transformDocumentInterface;
    RETURN NIL;
END m_getTransformDocumentInterface_0__p_rO;
PROCEDURE (VAR this: BasicComponentViewDesc) m_setTransformDocumentInterface_1__pO_rV*(l_transformDocumentInterface: Object), EXTENSIBLE;
BEGIN
        this.f_transformDocumentInterface := l_transformDocumentInterface;
END m_setTransformDocumentInterface_1__pO_rV;
PROCEDURE (VAR this: BasicComponentViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_transformInfoInterface;
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;
PROCEDURE (VAR this: BasicComponentViewDesc) m_setTransformInfoInterface_1__pO_rV*(l_transformInfoInterface: Object), EXTENSIBLE;
BEGIN
        this.f_transformInfoInterface := l_transformInfoInterface;
END m_setTransformInfoInterface_1__pO_rV;
PROCEDURE (VAR this: BasicComponentViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getDoc_0__h__cTransformDocumentInterface(this.f_transformDocumentInterface);
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: BasicComponentViewDesc) m_getDoc_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_document: Object;
    l_dataNode: Object;
BEGIN
        l_document := jm_getDataDocument_0__h__cTransformInfoInterface(BasicComponentView__u_getTransformInfoInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_dataNode := jm_importNode_2__hUZ__cDocument(jm_getDoc_0__h__cTransformDocumentInterface(BasicComponentView__u_getTransformDocumentInterface_0__h(this.jself)), jm_getFirstChild_0__h__cDocument(l_document), TRUE);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_dataNode # NIL) THEN
            jm_appendChild_1__hO__cNode(jm_getBaseNode_0__h__cTransformDocumentInterface(BasicComponentView__u_getTransformDocumentInterface_0__h(this.jself)), l_dataNode);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getDoc_0__h__cTransformDocumentInterface(BasicComponentView__u_getTransformDocumentInterface_0__h(this.jself));
    RETURN NIL;
END m_getDoc_0__p_rO;
PROCEDURE (VAR this: BasicComponentViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_e: Object;
    jres_N73858: Object;
    jexc_N73858: Object;
    jtbrk_N73858: BOOLEAN;
    jtcont_N73858: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73858();
  BEGIN
            l_success := XmlDocumentHelper__s_toString_1__hO(BasicComponentView__u_getDoc_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_translate_1__hT__cBasicTransformer(BasicTransformer__new_2__hOO(this.f_abeClientInformation, BasicComponentView__u_getTransformInfoInterface_0__h(this.jself)), l_success);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N73858;
BEGIN
        jtbrk_N73858 := FALSE; jtcont_N73858 := FALSE; jres_N73858 := NIL;
        jtry_N73858(); jres_N73858 := jr_takeExc();
        IF jres_N73858 # NIL THEN
            jexc_N73858 := jr_excObj(jres_N73858);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73858) THEN
                l_e := jexc_N73858;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73858);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

