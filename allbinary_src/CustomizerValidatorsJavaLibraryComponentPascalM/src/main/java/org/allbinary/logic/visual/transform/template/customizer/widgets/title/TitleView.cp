(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template.customizer.widgets.title*)

(*jclass TitleView extends Object implements DomNodeInterface*)
TYPE
  TitleView* = POINTER TO TitleViewDesc;
  TitleViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_title*: Object;
  END;
VAR
  TitleView__sinit: BOOLEAN;
  TitleView__sv_NAME*: Object;
PROCEDURE TitleView__sget_NAME*(): Object; BEGIN TitleView__clinit(); RETURN TitleView__sv_NAME END TitleView__sget_NAME;
PROCEDURE TitleView__sset_NAME*(v: Object): Object; BEGIN TitleView__clinit(); TitleView__sv_NAME := v; RETURN v END TitleView__sset_NAME;
PROCEDURE TitleView__clinit*();
BEGIN
    IF TitleView__sinit THEN RETURN END;
    TitleView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TitleView__sv_NAME := jr_str("None");
    IF jr_exc # NIL THEN RETURN END;
END TitleView__clinit;
PROCEDURE TitleView__initFields*(this: TitleView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TitleView__initFields;
PROCEDURE TitleView__init_0__p*(this: TitleView);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TitleView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_title := TitleView__sget_NAME();
        IF jr_exc # NIL THEN RETURN END;
END TitleView__init_0__p;
PROCEDURE TitleView__new_0__p*(): Object;
  VAR this: TitleView;
BEGIN
    TitleView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TitleView__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TitleView__new_0__p;
PROCEDURE TitleView__init_1__pO*(this: TitleView; l_node: Object);
  VAR
    l_titleTextNode: Object;
    l_valueNode: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TitleView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_titleTextNode := DomSearchHelper__s_getNode_2__hTU(jgetf_TEXT__cTitleData(TitleData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        l_valueNode := DomSearchHelper__s_getNode_2__hTU(DomData__sget_VALUE(), jm_getChildNodes_0__h__cNode(l_titleTextNode));
        IF jr_exc # NIL THEN RETURN END;
        this.f_title := DomNodeHelper__s_getTextNodeValue_1__hO(l_valueNode);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_title) THEN
            this.f_title := TitleView__sget_NAME();
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Title: "), jr_strO(TitleView__u_getTitle_0__h(this))), this, jr_str("Consructor()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END TitleView__init_1__pO;
PROCEDURE TitleView__new_1__pO*(l_node: Object): Object;
  VAR this: TitleView;
BEGIN
    TitleView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TitleView__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TitleView__new_1__pO;
PROCEDURE TitleView__init_b_1__pO*(this: TitleView; l_hashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TitleView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("HashMap: "), jm_toString_0__h__cHashMap(l_hashMap)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        TitleView__u_getFormData_1__hO(this, l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END TitleView__init_b_1__pO;
PROCEDURE TitleView__new_b_1__pO*(l_hashMap: Object): Object;
  VAR this: TitleView;
BEGIN
    TitleView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TitleView__init_b_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TitleView__new_b_1__pO;
PROCEDURE (VAR this: TitleViewDesc) m_getTitle_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_title;
    RETURN NIL;
END m_getTitle_0__p_rT;
PROCEDURE (VAR this: TitleViewDesc) m_getFormData_1__pO_rV*(l_hashMap: Object), EXTENSIBLE;
BEGIN
        this.f_title := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_TEXT__cTitleData(TitleData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_title) THEN
            this.f_title := TitleView__sget_NAME();
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_1__pO_rV;
PROCEDURE (VAR this: TitleViewDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_hashMap, jgetf_TEXT__cTitleData(TitleData__s_getInstance_0__h()), TitleView__u_getTitle_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: TitleViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := TitleView__u_toHashMap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("TitleView HashMap: "), jm_toString_0__h__cHashMap(l_hashMap)), this.jself, jr_str("toXmlNode()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ModDomHelper__s_createNameValueNodes_3__hOTO(l_document, jgetf_NAME__cTitleData(TitleData__s_getInstance_0__h()), l_hashMap);
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

