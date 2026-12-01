(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition.processors.input*)

(*jclass BasicProfileActionScriptInput extends BasicProfileActionScriptProcessor implements ProfileActionScriptInputInterface*)
TYPE
  BasicProfileActionScriptInput* = POINTER TO BasicProfileActionScriptInputDesc;
  BasicProfileActionScriptInputDesc* = EXTENSIBLE RECORD (BasicProfileActionScriptProcessorDesc)
    f_logUtil*: Object;
    f_inputRobotInterface*: Object;
    f_time*: INTEGER;
  END;
VAR
  BasicProfileActionScriptInput__sinit: BOOLEAN;
PROCEDURE BasicProfileActionScriptInput__clinit*();
BEGIN
    IF BasicProfileActionScriptInput__sinit THEN RETURN END;
    BasicProfileActionScriptInput__sinit := TRUE;
    BasicProfileActionScriptProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptInput__clinit;
PROCEDURE BasicProfileActionScriptInput__initFields*(this: BasicProfileActionScriptInput);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptInput__initFields;
PROCEDURE BasicProfileActionScriptInput__init_2__pTO*(this: BasicProfileActionScriptInput; l_label: Object; l_node: Object);
  VAR
    l_actionNode: Object;
    l_inputTypeString: Object;
    l_timeNode: Object;
    l_delayString: Object;
BEGIN
        BasicProfileActionScriptProcessor__init_2__hTO(this, l_label, l_node);
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_START__cCommonStrings(this.f_commonStrings), l_label), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_actionNode := DomSearchHelper__s_getNode_2__hTU(GenericProfileActionScriptInputData__sget_TYPE(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        l_inputTypeString := DomNodeHelper__s_getTextNodeValue_1__hO(l_actionNode);
        IF jr_exc # NIL THEN RETURN END;
        l_timeNode := DomSearchHelper__s_getNodeNoThrow_2__hTU(GenericProfileActionScriptInputData__sget_DELAY(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_timeNode # NIL) THEN
            l_delayString := DomNodeHelper__s_getTextNodeValue_1__hO(l_timeNode);
            IF jr_exc # NIL THEN RETURN END;
            BasicProfileActionScriptInput__u_setTime_1__hI(this, jm_intValue_0__h__cInteger(Integer__s_valueOf_1__hT(l_delayString)));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            BasicProfileActionScriptInput__u_setTime_1__hI(this, 0);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptInput__u_setInputRobotInterface_1__hO(this, jm_get_1__hT__cInputRobotFactory(InputRobotFactory__s_getInstance_0__h(), l_inputTypeString));
        IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptInput__init_2__pTO;
PROCEDURE BasicProfileActionScriptInput__new_2__pTO*(l_label: Object; l_node: Object): Object;
  VAR this: BasicProfileActionScriptInput;
BEGIN
    BasicProfileActionScriptInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicProfileActionScriptInput__init_2__pTO(this, l_label, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicProfileActionScriptInput__new_2__pTO;
PROCEDURE BasicProfileActionScriptInput__init_1__pT*(this: BasicProfileActionScriptInput; l_label: Object);
  VAR
    l_inputRobotFactory: Object;
    l_hashtable: Object;
    l_set: Object;
    l_iterator: Object;
BEGIN
        BasicProfileActionScriptProcessor__init_1__hT(this, l_label);
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_START__cCommonStrings(this.f_commonStrings), l_label), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_inputRobotFactory := InputRobotFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_hashtable := jcast_ABHashtable(jm_get_0__h__cInputRobotFactory(l_inputRobotFactory));
        IF jr_exc # NIL THEN RETURN END;
        l_set := jm_keySet_0__h__cABHashtable(l_hashtable);
        IF jr_exc # NIL THEN RETURN END;
        l_iterator := jm_iterator_0__h__cSet(l_set);
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptInput__u_setInputRobotInterface_1__hO(this, jm_get_1__hT__cInputRobotFactory(l_inputRobotFactory, jcast_String(jm_next_0__h__cIterator(l_iterator))));
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptInput__u_setTime_1__hI(this, 0);
        IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptInput__init_1__pT;
PROCEDURE BasicProfileActionScriptInput__new_1__pT*(l_label: Object): Object;
  VAR this: BasicProfileActionScriptInput;
BEGIN
    BasicProfileActionScriptInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicProfileActionScriptInput__init_1__pT(this, l_label);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicProfileActionScriptInput__new_1__pT;
PROCEDURE (VAR this: BasicProfileActionScriptInputDesc) m_getTime_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_time;
    RETURN 0;
END m_getTime_0__p_rI;
PROCEDURE (VAR this: BasicProfileActionScriptInputDesc) m_setTime_1__pI_rV*(l_time: INTEGER), EXTENSIBLE;
BEGIN
        this.f_time := l_time;
END m_setTime_1__pI_rV;
PROCEDURE (VAR this: BasicProfileActionScriptInputDesc) m_BasicProfileActionScriptInput_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, GenericProfileActionScriptInputData__sget_TYPE(), jm_getName_0__h__cInputRobotInterface(BasicProfileActionScriptInput__u_getInputRobotInterface_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, GenericProfileActionScriptInputData__sget_DELAY(), Integer__s_toString_1__hI(BasicProfileActionScriptInput__u_getTime_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("HashMap: "), jm_toString_0__h__cHashMap(l_hashMap)), this.jself, jr_str("toHashMap()"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_BasicProfileActionScriptInput_toHashMap_0__p_rO;
PROCEDURE (VAR this: BasicProfileActionScriptInputDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := ModDomHelper__s_createNodeWithValueNodes_3__hOTO(l_document, GenericProfileActionScriptInputData__sget_NAME(), BasicProfileActionScriptInput__u_BasicProfileActionScriptInput_toHashMap_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: BasicProfileActionScriptInputDesc) m_setInputRobotInterface_1__pO_rV*(l_inputRobotInterface: Object), EXTENSIBLE;
BEGIN
        this.f_inputRobotInterface := l_inputRobotInterface;
END m_setInputRobotInterface_1__pO_rV;
PROCEDURE (VAR this: BasicProfileActionScriptInputDesc) m_getInputRobotInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inputRobotInterface;
    RETURN NIL;
END m_getInputRobotInterface_0__p_rO;
PROCEDURE (VAR this: BasicProfileActionScriptInputDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, BasicProfileActionScriptInput__super_toString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Input Type: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (BasicProfileActionScriptInput__u_getInputRobotInterface_0__h(this.jself) # NIL) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cInputRobotInterface(BasicProfileActionScriptInput__u_getInputRobotInterface_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NULL_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Time: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendlong_1__hI__cStringMaker(l_stringBuffer, BasicProfileActionScriptInput__u_getTime_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

