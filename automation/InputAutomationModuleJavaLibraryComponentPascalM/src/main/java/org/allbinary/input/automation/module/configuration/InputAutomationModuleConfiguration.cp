(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.configuration*)

(*jclass InputAutomationModuleConfiguration extends Object*)
TYPE
  InputAutomationModuleConfiguration* = POINTER TO InputAutomationModuleConfigurationDesc;
  InputAutomationModuleConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_className*: Object;
    f_name*: Object;
    f_inputAutomationModuleInterface*: Object;
  END;
VAR
  InputAutomationModuleConfiguration__sinit: BOOLEAN;
PROCEDURE InputAutomationModuleConfiguration__clinit*();
BEGIN
    IF InputAutomationModuleConfiguration__sinit THEN RETURN END;
    InputAutomationModuleConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleConfiguration__clinit;
PROCEDURE InputAutomationModuleConfiguration__initFields*(this: InputAutomationModuleConfiguration);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleConfiguration__initFields;
PROCEDURE InputAutomationModuleConfiguration__init_0__p*(this: InputAutomationModuleConfiguration);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleConfiguration__init_0__p;
PROCEDURE InputAutomationModuleConfiguration__new_0__p*(): Object;
  VAR this: InputAutomationModuleConfiguration;
BEGIN
    InputAutomationModuleConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModuleConfiguration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModuleConfiguration__new_0__p;
PROCEDURE InputAutomationModuleConfiguration__init_2__pOO*(this: InputAutomationModuleConfiguration; l_abeClientInformation: Object; l_node: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationModuleConfiguration__u_init_2__hOO(this, l_abeClientInformation, l_node);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleConfiguration__init_2__pOO;
PROCEDURE InputAutomationModuleConfiguration__new_2__pOO*(l_abeClientInformation: Object; l_node: Object): Object;
  VAR this: InputAutomationModuleConfiguration;
BEGIN
    InputAutomationModuleConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModuleConfiguration__init_2__pOO(this, l_abeClientInformation, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModuleConfiguration__new_2__pOO;
PROCEDURE InputAutomationModuleConfiguration__init_3__pOTT*(this: InputAutomationModuleConfiguration; l_abeClientInformation: Object; l_name: Object; l_className: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationModuleConfiguration__u_setName_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationModuleConfiguration__u_setClassName_1__hT(this, l_className);
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationModuleConfiguration__u_init_1__hO(this, l_abeClientInformation);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleConfiguration__init_3__pOTT;
PROCEDURE InputAutomationModuleConfiguration__new_3__pOTT*(l_abeClientInformation: Object; l_name: Object; l_className: Object): Object;
  VAR this: InputAutomationModuleConfiguration;
BEGIN
    InputAutomationModuleConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModuleConfiguration__init_3__pOTT(this, l_abeClientInformation, l_name, l_className);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModuleConfiguration__new_3__pOTT;
PROCEDURE InputAutomationModuleConfiguration__init_1__pO*(this: InputAutomationModuleConfiguration; l_inputAutomationModuleInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationModuleConfiguration__u_setInputAutomationModuleInterface_1__hO(this, l_inputAutomationModuleInterface);
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationModuleConfiguration__u_setClassName_1__hT(this, jm_getName_0__h(jr_classOf(this.f_inputAutomationModuleInterface)));
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleConfiguration__init_1__pO;
PROCEDURE InputAutomationModuleConfiguration__new_1__pO*(l_inputAutomationModuleInterface: Object): Object;
  VAR this: InputAutomationModuleConfiguration;
BEGIN
    InputAutomationModuleConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModuleConfiguration__init_1__pO(this, l_inputAutomationModuleInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModuleConfiguration__new_1__pO;
PROCEDURE (VAR this: InputAutomationModuleConfigurationDesc) m_init_2__pOO_rV*(l_abeClientInformation: Object; l_node: Object), EXTENSIBLE;
  VAR
    l_nodeList: Object;
    l_classNameNode: Object;
BEGIN
        l_nodeList := jm_getChildNodes_0__h__cNode(l_node);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_nodeList # NIL) THEN
            l_classNameNode := DomSearchHelper__s_getNode_2__hTO(DynamicObjectData__sget_NAME(), l_nodeList);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_classNameNode # NIL) THEN
                InputAutomationModuleConfiguration__u_setClassName_1__hT(this.jself, DomNodeHelper__s_getTextNodeValue_1__hO(l_classNameNode));
                IF jr_exc # NIL THEN RETURN END;
                InputAutomationModuleConfiguration__u_init_1__hO(this.jself, l_abeClientInformation);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Class Node Null"), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(InputAutomationData__sget_NAME(), jr_str(" Node Has No Children")), this.jself, jr_str("Contructor"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_2__pOO_rV;
PROCEDURE (VAR this: InputAutomationModuleConfigurationDesc) m_init_1__pO_rV*(l_abeClientInformation: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72439: Object;
    jexc_N72439: Object;
    jtbrk_N72439: BOOLEAN;
    jtcont_N72439: BOOLEAN;
  PROCEDURE jtry_N72439();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Name: "), InputAutomationModuleConfiguration__u_getName_0__h(this.jself)), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("ClassName: "), InputAutomationModuleConfiguration__uget_className(this.jself)), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            InputAutomationModuleConfiguration__u_setInputAutomationModuleInterface_1__hO(this.jself, jcast_InputAutomationModuleFactoryInterface(jm_getInstance_2__hOO__cAbeFactory(jm_getInstance_0__h__cAbeFactory(AbeFactory__s_getInstance_0__h()), l_abeClientInformation, InputAutomationModuleConfiguration__u_getClassName_0__h(this.jself))));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72439;
BEGIN
        jtbrk_N72439 := FALSE; jtcont_N72439 := FALSE; jres_N72439 := NIL;
        jtry_N72439(); jres_N72439 := jr_takeExc();
        IF jres_N72439 # NIL THEN
            jexc_N72439 := jr_excObj(jres_N72439);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72439) THEN
                l_e := jexc_N72439;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(InputAutomationModuleConfiguration__uget_commonStrings(this.jself)), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(RuntimeException__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72439);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: InputAutomationModuleConfigurationDesc) m_toDomNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_classNameNode: Object;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, InputAutomationModuleData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_classNameNode := ModDomHelper__s_createTextNode_3__hOTO(l_document, DynamicObjectData__sget_NAME(), InputAutomationModuleConfiguration__u_getClassName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, l_classNameNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toDomNode_1__pO_rO;
PROCEDURE (VAR this: InputAutomationModuleConfigurationDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: InputAutomationModuleConfigurationDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Name: "), l_name), this.jself, jr_str("setName"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: InputAutomationModuleConfigurationDesc) m_getClassName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_className;
    RETURN NIL;
END m_getClassName_0__p_rT;
PROCEDURE (VAR this: InputAutomationModuleConfigurationDesc) m_setClassName_1__pT_rV*(l_className: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("ClassName : "), l_className), this.jself, jr_str("setClassName"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_className := l_className;
END m_setClassName_1__pT_rV;
PROCEDURE (VAR this: InputAutomationModuleConfigurationDesc) m_getInputAutomationModuleInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inputAutomationModuleInterface;
    RETURN NIL;
END m_getInputAutomationModuleInterface_0__p_rO;
PROCEDURE (VAR this: InputAutomationModuleConfigurationDesc) m_setInputAutomationModuleInterface_1__pO_rV*(l_inputAutomationModuleInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("InputAutomationModuleFactoryInterface : "), jr_strO(l_inputAutomationModuleInterface)), this.jself, jr_str("setInputAutomationModuleInterface"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputAutomationModuleInterface := l_inputAutomationModuleInterface;
        InputAutomationModuleConfiguration__u_setName_1__hT(this.jself, jm_getName_0__h__cInputAutomationModuleFactoryInterface(this.f_inputAutomationModuleInterface));
        IF jr_exc # NIL THEN RETURN END;
END m_setInputAutomationModuleInterface_1__pO_rV;

