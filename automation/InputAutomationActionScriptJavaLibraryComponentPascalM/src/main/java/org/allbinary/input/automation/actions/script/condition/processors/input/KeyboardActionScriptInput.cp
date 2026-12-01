(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition.processors.input*)

(*jclass KeyboardActionScriptInput extends BasicProfileActionScriptInput implements KeyboardActionScriptInputInterface*)
TYPE
  KeyboardActionScriptInput* = POINTER TO KeyboardActionScriptInputDesc;
  KeyboardActionScriptInputDesc* = EXTENSIBLE RECORD (BasicProfileActionScriptInputDesc)
    f_logUtil*: Object;
    f_keyArray*: JObjArray;
    f_keyboardActionScriptInputJPanel*: Object;
    f_press*: BOOLEAN;
    f_release*: BOOLEAN;
    f_delayBetweenKeys*: INTEGER;
  END;
VAR
  KeyboardActionScriptInput__sinit: BOOLEAN;
  KeyboardActionScriptInput__sv_NAME*: Object;
PROCEDURE KeyboardActionScriptInput__sget_NAME*(): Object; BEGIN KeyboardActionScriptInput__clinit(); RETURN KeyboardActionScriptInput__sv_NAME END KeyboardActionScriptInput__sget_NAME;
PROCEDURE KeyboardActionScriptInput__sset_NAME*(v: Object): Object; BEGIN KeyboardActionScriptInput__clinit(); KeyboardActionScriptInput__sv_NAME := v; RETURN v END KeyboardActionScriptInput__sset_NAME;
PROCEDURE KeyboardActionScriptInput__clinit*();
BEGIN
    IF KeyboardActionScriptInput__sinit THEN RETURN END;
    KeyboardActionScriptInput__sinit := TRUE;
    BasicProfileActionScriptInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
    KeyboardActionScriptInput__sv_NAME := jr_str("Keyboard");
    IF jr_exc # NIL THEN RETURN END;
END KeyboardActionScriptInput__clinit;
PROCEDURE KeyboardActionScriptInput__initFields*(this: KeyboardActionScriptInput);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_keyArray := jr_putObj(jr_newObjArray(1), 0, KeySingletonFactory__s_getInstance_1__hU(AwtKeyEvent__sget_VK_0()));
    IF jr_exc # NIL THEN RETURN END;
END KeyboardActionScriptInput__initFields;
PROCEDURE KeyboardActionScriptInput__init_1__pO*(this: KeyboardActionScriptInput; l_node: Object);
  VAR
    l_actionNode: Object;
    l_nodeList: Object;
    l_vector: Object;
    l_childNode: Object;
    l_value: Object;
    l_time: Object;
    l_keyString: Object;
    l_index: INTEGER;
BEGIN
        BasicProfileActionScriptInput__init_2__hTO(this, KeyboardActionScriptInput__uget_NAME(this), l_node);
        IF jr_exc # NIL THEN RETURN END;
        KeyboardActionScriptInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_actionNode := DomSearchHelper__s_getNode_2__hTU(KeyboardActionScriptInputData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_actionNode # NIL) THEN
            l_nodeList := jm_getChildNodes_0__h__cNode(l_actionNode);
            IF jr_exc # NIL THEN RETURN END;
            l_vector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_childNode := jm_item_1__hI__cNodeList(l_nodeList, l_index);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_startsWith_1__hT(jm_getNodeName_0__h__cNode(l_childNode), KeyboardActionScriptInputData__sget_KEY()) THEN
                    l_keyString := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hO__cBasicArrayList(l_vector, Integer__s_valueOf_1__hT(l_keyString));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), KeyboardActionScriptInputData__sget_DELAY_BETWEEN_KEYS()) = 0) THEN
                    l_time := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                    IF jr_exc # NIL THEN RETURN END;
                    KeyboardActionScriptInput__u_setDelayBetweenKeys_1__hI(this, jm_intValue_0__h__cInteger(Integer__s_valueOf_1__hT(l_time)));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), KeyboardActionScriptInputData__sget_PRESS()) = 0) THEN
                    l_value := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                    IF jr_exc # NIL THEN RETURN END;
                    KeyboardActionScriptInput__u_setPress_1__hO(this, Boolean__s_valueOf_1__hT(l_value));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), KeyboardActionScriptInputData__sget_RELEASE()) = 0) THEN
                    l_value := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                    IF jr_exc # NIL THEN RETURN END;
                    KeyboardActionScriptInput__u_setRelease_1__hO(this, Boolean__s_valueOf_1__hT(l_value));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_str("Action Script Input Unknown Node")));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            KeyboardActionScriptInput__u_setKeyArray_1__hAO(this, jr_toObjArray(jm_toArrayType_1__hAO__cBasicArrayList(l_vector, jr_newObjArray(jm_size_0__h__cBasicArrayList(l_vector)))));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Action Script Input Node Null")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        KeyboardActionScriptInput__u_setAllowsChildren_1__hZ(this, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        IF ((~KeyboardActionScriptInput__u_isPress_0__h(this)) & (~KeyboardActionScriptInput__u_isRelease_0__h(this))) THEN
            KeyboardActionScriptInput__u_setNormal_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_keyboardActionScriptInputJPanel := KeyboardActionScriptInputJPanel__new_1__hO(this);
        IF jr_exc # NIL THEN RETURN END;
END KeyboardActionScriptInput__init_1__pO;
PROCEDURE KeyboardActionScriptInput__new_1__pO*(l_node: Object): Object;
  VAR this: KeyboardActionScriptInput;
BEGIN
    KeyboardActionScriptInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    KeyboardActionScriptInput__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyboardActionScriptInput__new_1__pO;
PROCEDURE KeyboardActionScriptInput__init_0__p*(this: KeyboardActionScriptInput);
BEGIN
        BasicProfileActionScriptInput__init_1__hT(this, KeyboardActionScriptInput__uget_NAME(this));
        IF jr_exc # NIL THEN RETURN END;
        KeyboardActionScriptInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF ((~KeyboardActionScriptInput__u_isPress_0__h(this)) & (~KeyboardActionScriptInput__u_isRelease_0__h(this))) THEN
            KeyboardActionScriptInput__u_setNormal_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        KeyboardActionScriptInput__u_setAllowsChildren_1__hZ(this, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        KeyboardActionScriptInput__u_setTime_1__hI(this, 120);
        IF jr_exc # NIL THEN RETURN END;
        this.f_keyboardActionScriptInputJPanel := KeyboardActionScriptInputJPanel__new_1__hO(this);
        IF jr_exc # NIL THEN RETURN END;
END KeyboardActionScriptInput__init_0__p;
PROCEDURE KeyboardActionScriptInput__new_0__p*(): Object;
  VAR this: KeyboardActionScriptInput;
BEGIN
    KeyboardActionScriptInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    KeyboardActionScriptInput__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyboardActionScriptInput__new_0__p;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_getDelayBetweenKeys_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_delayBetweenKeys;
    RETURN 0;
END m_getDelayBetweenKeys_0__p_rI;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_setDelayBetweenKeys_1__pI_rV*(l_delayBetweenKeys: INTEGER), EXTENSIBLE;
BEGIN
        this.f_delayBetweenKeys := l_delayBetweenKeys;
END m_setDelayBetweenKeys_1__pI_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_isPress_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_press;
    RETURN FALSE;
END m_isPress_0__p_rZ;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_setPress_1__pZ_rV*(l_press: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_press := l_press;
END m_setPress_1__pZ_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_isRelease_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_release;
    RETURN FALSE;
END m_isRelease_0__p_rZ;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_setRelease_1__pZ_rV*(l_release: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_release := l_release;
END m_setRelease_1__pZ_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_isNormal_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN (KeyboardActionScriptInput__u_isRelease_0__h(this.jself) & KeyboardActionScriptInput__u_isPress_0__h(this.jself));
    RETURN FALSE;
END m_isNormal_0__p_rZ;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_setNormal_0__p_rV*(), EXTENSIBLE;
BEGIN
        KeyboardActionScriptInput__u_setPress_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        KeyboardActionScriptInput__u_setRelease_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_setNormal_0__p_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_getKeyArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_keyArray;
    RETURN NIL;
END m_getKeyArray_0__p_rAO;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_setKeyArray_1__pAO_rV*(l_keyArray: JObjArray), EXTENSIBLE;
BEGIN
        IF (l_keyArray # NIL) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_START__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_strI(jr_alen(l_keyArray))), this.jself, jr_str("setKeyArray"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_keyArray := l_keyArray;
END m_setKeyArray_1__pAO_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_showDialog_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setVisible_1__hZ__cJDialog(jm_getKeyActionJDialog_0__h__cKeyboardActionScriptInputJPanel(this.f_keyboardActionScriptInputJPanel), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_showDialog_0__p_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_getText_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN KeyboardActionScriptInput__u_getText_1__hAO(this.jself, KeyboardActionScriptInput__u_getKeyArray_0__h(this.jself));
    RETURN NIL;
END m_getText_0__p_rT;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_setText_1__pT_rV*(l_text: Object), EXTENSIBLE;
  VAR
    l_integerArray: JObjArray;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_START__cCommonLabels(CommonLabels__s_getInstance_0__h()), l_text), this.jself, jr_str("setText"));
        IF jr_exc # NIL THEN RETURN END;
        l_integerArray := KeyboardActionScriptInput__u_integerArrayValue_1__hT(this.jself, l_text);
        IF jr_exc # NIL THEN RETURN END;
        KeyboardActionScriptInput__u_setKeyArray_1__hAO(this.jself, l_integerArray);
        IF jr_exc # NIL THEN RETURN END;
END m_setText_1__pT_rV;
PROCEDURE KeyboardActionScriptInput__s_getText_1__pAO*(l_integerArray: JObjArray): Object;
  VAR
    l_index: INTEGER;
    l_stringBuffer: Object;
    l_nextInteger: Object;
BEGIN
    KeyboardActionScriptInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (l_index < jr_alen(l_integerArray)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextInteger := l_integerArray.a[l_index];
            IF KeyUtil__s_isNormallyDisplayed_1__hO(l_nextInteger) THEN
                jm_append_1__hU__cStringMaker(l_stringBuffer, AwtKeyEvent__s_getKeyText_1__hO(l_nextInteger));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("&#"), jr_strO(l_nextInteger)), jr_str(";")));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END KeyboardActionScriptInput__s_getText_1__pAO;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_integerArrayValue_1__pT_rAO*(l_text: Object): JObjArray, EXTENSIBLE;
  VAR
    l_vector: Object;
    l_index: INTEGER;
    l_aChar: INTEGER;
    l_endIndex: INTEGER;
    l_nextCharString: Object;
    l_integerArray: JObjArray;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_START__cCommonLabels(CommonLabels__s_getInstance_0__h()), l_text), this.jself, jr_str("integerArrayValue"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        LOOP
            IF ~((l_index < jm_length_0__h__cString(l_text))) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN NIL END;
            LOOP
            l_aChar := jm_charAt_1__hI__cString(l_text, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_aChar = 38) THEN
                IF (jm_charAt_1__hI__cString(l_text, (l_index + 1)) = 35) THEN
                    l_endIndex := jm_indexOf_2__hCI__cString(l_text, 59, (l_index + 1));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    IF (l_endIndex # (-1)) THEN
                        l_nextCharString := jm_substring_2__hII__cString(l_text, (l_index + 2), l_endIndex);
                        IF jr_exc # NIL THEN RETURN NIL END;
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jgetf_NEXT__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_str(" Char String: ")), l_nextCharString), this.jself, jr_str("integerArrayValue"));
                        IF jr_exc # NIL THEN RETURN NIL END;
                        jm_add_1__hO__cBasicArrayList(l_vector, Integer__s_valueOf_1__hT(jm_substring_2__hII__cString(l_nextCharString, l_index, jm_length_0__h__cString(l_nextCharString))));
                        IF jr_exc # NIL THEN RETURN NIL END;
                        l_index := ((l_index + jm_length_0__h__cString(l_nextCharString)) + 3);
                        IF jr_exc # NIL THEN RETURN NIL END;
                        EXIT;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hU__cBasicArrayList(l_vector, jm_get_1__hT__cABHashtable(KeySingletonFactory__s_getHashtable_0__h(), String__s_valueOf_1__hC(l_aChar)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
                EXIT;
            END;
        END;
        l_integerArray := jr_toObjArray(jm_toArrayType_1__hAO__cBasicArrayList(l_vector, jr_newObjArray(jm_size_0__h__cBasicArrayList(l_vector))));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_integerArray;
    RETURN NIL;
END m_integerArrayValue_1__pT_rAO;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_index: INTEGER;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(KeyboardActionScriptInput__u_getKeyArray_0__h(this.jself))) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_hashMap, jr_concat(KeyboardActionScriptInputData__sget_KEY(), jr_strI(l_index)), Integer__s_toString_1__hU(jr_elemObjArray(KeyboardActionScriptInput__u_getKeyArray_0__h(this.jself), l_index)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, KeyboardActionScriptInputData__sget_DELAY_BETWEEN_KEYS(), Integer__s_toString_1__hI(KeyboardActionScriptInput__u_getDelayBetweenKeys_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, KeyboardActionScriptInputData__sget_PRESS(), Boolean__s_toString_1__hZ(KeyboardActionScriptInput__u_isPress_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, KeyboardActionScriptInputData__sget_RELEASE(), Boolean__s_toString_1__hZ(KeyboardActionScriptInput__u_isRelease_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("HashMap: "), jm_toString_0__h__cHashMap(l_hashMap)), this.jself, jr_str("toHashMap()"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := KeyboardActionScriptInput__super_toXmlNode_1__hO(this.jself, l_document);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNodeWithValueNodes_3__hOTO(l_document, KeyboardActionScriptInputData__sget_NAME(), KeyboardActionScriptInput__u_toHashMap_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_process_1__pO_rV*(l_frame: Object), EXTENSIBLE;
BEGIN
        KeyboardInputAutomationProcessor__s_process_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_log_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, KeyboardActionScriptInput__u_toString_0__h(this.jself), this.jself, jr_str("log"));
        IF jr_exc # NIL THEN RETURN END;
END m_log_0__p_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, KeyboardActionScriptInput__super_toString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Text: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, KeyboardActionScriptInput__u_getText_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" isPress: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, KeyboardActionScriptInput__u_isPress_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" isRelease: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, KeyboardActionScriptInput__u_isRelease_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Between Key Delay: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, KeyboardActionScriptInput__u_getDelayBetweenKeys_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

