(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition.processors.input*)

(*jclass MouseActionScriptInput extends BasicProfileActionScriptInput implements MouseActionScriptInputInterface*)
TYPE
  MouseActionScriptInput* = POINTER TO MouseActionScriptInputDesc;
  MouseActionScriptInputDesc* = EXTENSIBLE RECORD (BasicProfileActionScriptInputDesc)
    f_logUtil*: Object;
    f_point*: Object;
    f_buttons*: INTEGER;
    f_mouseActionScriptInputJPanel*: Object;
  END;
VAR
  MouseActionScriptInput__sinit: BOOLEAN;
  MouseActionScriptInput__sv_NAME*: Object;
PROCEDURE MouseActionScriptInput__sget_NAME*(): Object; BEGIN MouseActionScriptInput__clinit(); RETURN MouseActionScriptInput__sv_NAME END MouseActionScriptInput__sget_NAME;
PROCEDURE MouseActionScriptInput__sset_NAME*(v: Object): Object; BEGIN MouseActionScriptInput__clinit(); MouseActionScriptInput__sv_NAME := v; RETURN v END MouseActionScriptInput__sset_NAME;
PROCEDURE MouseActionScriptInput__clinit*();
BEGIN
    IF MouseActionScriptInput__sinit THEN RETURN END;
    MouseActionScriptInput__sinit := TRUE;
    BasicProfileActionScriptInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MouseActionScriptInput__sv_NAME := jr_str("Mouse");
    IF jr_exc # NIL THEN RETURN END;
END MouseActionScriptInput__clinit;
PROCEDURE MouseActionScriptInput__initFields*(this: MouseActionScriptInput);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MouseActionScriptInput__initFields;
PROCEDURE MouseActionScriptInput__init_1__pO*(this: MouseActionScriptInput; l_node: Object);
  VAR
    l_actionNode: Object;
    l_nodeList: Object;
    l_childNode: Object;
    l_mouseXNode: Object;
    l_mouseXString: Object;
    l_mouseXInteger: Object;
    l_mouseYNode: Object;
    l_mouseYString: Object;
    l_mouseYInteger: Object;
    l_newPoint: Object;
    l_buttons: Object;
    l_index: INTEGER;
BEGIN
        BasicProfileActionScriptInput__init_2__hTO(this, MouseActionScriptInput__uget_NAME(this), l_node);
        IF jr_exc # NIL THEN RETURN END;
        MouseActionScriptInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_point := Point__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_actionNode := DomSearchHelper__s_getNode_2__hTU(MouseActionScriptInputData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_actionNode # NIL) THEN
            l_nodeList := jm_getChildNodes_0__h__cNode(l_actionNode);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_childNode := jm_item_1__hI__cNodeList(l_nodeList, l_index);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), MouseActionScriptInputData__sget_BUTTONS()) = 0) THEN
                    l_buttons := DomNodeHelper__s_getTextNodeValue_1__hO(l_childNode);
                    IF jr_exc # NIL THEN RETURN END;
                    MouseActionScriptInput__u_setButtonClicks_1__hI(this, jm_intValue_0__h__cInteger(Integer__s_valueOf_1__hT(l_buttons)));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_childNode), MouseActionScriptInputData__sget_MOVE()) = 0) THEN
                    l_mouseXNode := DomSearchHelper__s_getNode_2__hTU(MouseActionScriptInputData__sget_MOVE_X(), jm_getChildNodes_0__h__cNode(l_childNode));
                    IF jr_exc # NIL THEN RETURN END;
                    l_mouseXString := DomNodeHelper__s_getTextNodeValue_1__hO(l_mouseXNode);
                    IF jr_exc # NIL THEN RETURN END;
                    l_mouseXInteger := Integer__s_valueOf_1__hT(l_mouseXString);
                    IF jr_exc # NIL THEN RETURN END;
                    l_mouseYNode := DomSearchHelper__s_getNode_2__hTU(MouseActionScriptInputData__sget_MOVE_Y(), jm_getChildNodes_0__h__cNode(l_childNode));
                    IF jr_exc # NIL THEN RETURN END;
                    l_mouseYString := DomNodeHelper__s_getTextNodeValue_1__hO(l_mouseYNode);
                    IF jr_exc # NIL THEN RETURN END;
                    l_mouseYInteger := Integer__s_valueOf_1__hT(l_mouseYString);
                    IF jr_exc # NIL THEN RETURN END;
                    l_newPoint := Point__new_2__hII(jm_intValue_0__h__cInteger(l_mouseXInteger), jm_intValue_0__h__cInteger(l_mouseYInteger));
                    IF jr_exc # NIL THEN RETURN END;
                    MouseActionScriptInput__u_setPoint_1__hO(this, l_newPoint);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_str("Action Script Input Unknown Node")));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Action Script Input Node Null")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        MouseActionScriptInput__u_setAllowsChildren_1__hZ(this, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_mouseActionScriptInputJPanel := MouseActionScriptInputJPanel__new_1__hO(this);
        IF jr_exc # NIL THEN RETURN END;
END MouseActionScriptInput__init_1__pO;
PROCEDURE MouseActionScriptInput__new_1__pO*(l_node: Object): Object;
  VAR this: MouseActionScriptInput;
BEGIN
    MouseActionScriptInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MouseActionScriptInput__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MouseActionScriptInput__new_1__pO;
PROCEDURE MouseActionScriptInput__init_0__p*(this: MouseActionScriptInput);
BEGIN
        BasicProfileActionScriptInput__init_1__hT(this, MouseActionScriptInput__uget_NAME(this));
        IF jr_exc # NIL THEN RETURN END;
        MouseActionScriptInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_point := Point__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        MouseActionScriptInput__u_setAllowsChildren_1__hZ(this, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_mouseActionScriptInputJPanel := MouseActionScriptInputJPanel__new_1__hO(this);
        IF jr_exc # NIL THEN RETURN END;
END MouseActionScriptInput__init_0__p;
PROCEDURE MouseActionScriptInput__new_0__p*(): Object;
  VAR this: MouseActionScriptInput;
BEGIN
    MouseActionScriptInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MouseActionScriptInput__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MouseActionScriptInput__new_0__p;
PROCEDURE (VAR this: MouseActionScriptInputDesc) m_setPoint_1__pO_rV*(l_point: Object), EXTENSIBLE;
BEGIN
        this.f_point := l_point;
END m_setPoint_1__pO_rV;
PROCEDURE (VAR this: MouseActionScriptInputDesc) m_getPoint_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_point;
    RETURN NIL;
END m_getPoint_0__p_rO;
PROCEDURE (VAR this: MouseActionScriptInputDesc) m_getButtonClicks_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_buttons;
    RETURN 0;
END m_getButtonClicks_0__p_rI;
PROCEDURE (VAR this: MouseActionScriptInputDesc) m_setButtonClicks_1__pI_rV*(l_buttons: INTEGER), EXTENSIBLE;
BEGIN
        this.f_buttons := l_buttons;
END m_setButtonClicks_1__pI_rV;
PROCEDURE (VAR this: MouseActionScriptInputDesc) m_showDialog_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setVisible_1__hZ__cJDialog(jm_getMouseActionJDialog_0__h__cMouseActionScriptInputJPanel(this.f_mouseActionScriptInputJPanel), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_showDialog_0__p_rV;
PROCEDURE (VAR this: MouseActionScriptInputDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, MouseActionScriptInputData__sget_BUTTONS(), Integer__s_toString_1__hI(MouseActionScriptInput__u_getButtonClicks_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("HashMap: "), jm_toString_0__h__cHashMap(l_hashMap)), this.jself, jr_str("toHashMap()"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: MouseActionScriptInputDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_mouseNode: Object;
    l_hashMap: Object;
BEGIN
        l_node := MouseActionScriptInput__super_toXmlNode_1__hO(this.jself, l_document);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_mouseNode := ModDomHelper__s_createNodeWithValueNodes_3__hOTO(l_document, MouseActionScriptInputData__sget_NAME(), MouseActionScriptInput__u_toHashMap_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, l_mouseNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, MouseActionScriptInputData__sget_MOVE_X(), Integer__s_toString_1__hI(jgetf_x__cPoint(MouseActionScriptInput__u_getPoint_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, MouseActionScriptInputData__sget_MOVE_Y(), Integer__s_toString_1__hI(jgetf_y__cPoint(MouseActionScriptInput__u_getPoint_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_mouseNode, ModDomHelper__s_createNodeWithValueNodes_3__hOTO(l_document, MouseActionScriptInputData__sget_MOVE(), l_hashMap));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: MouseActionScriptInputDesc) m_process_1__pO_rV*(l_frame: Object), EXTENSIBLE;
BEGIN
        MouseInputAutomationProcessor__s_process_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;
PROCEDURE (VAR this: MouseActionScriptInputDesc) m_log_0__p_rV*(), EXTENSIBLE;
  VAR
    l_buttonStringBuffer: Object;
    l_booleanFactory: Object;
BEGIN
        l_buttonStringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_buttonStringBuffer, jr_str("1: "));
        IF jr_exc # NIL THEN RETURN END;
        l_booleanFactory := BooleanFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF ((jr_bandI(MouseActionScriptInput__u_getButtonClicks_0__h(this.jself), InputEvent__sget_BUTTON1_MASK())) # 0) THEN
            jm_append_1__hT__cStringMaker(l_buttonStringBuffer, jgetf_TRUE_STRING__cBooleanFactory(l_booleanFactory));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_append_1__hT__cStringMaker(l_buttonStringBuffer, jgetf_FALSE_STRING__cBooleanFactory(l_booleanFactory));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_buttonStringBuffer, jr_str(" 2: "));
        IF jr_exc # NIL THEN RETURN END;
        IF ((jr_bandI(MouseActionScriptInput__u_getButtonClicks_0__h(this.jself), InputEvent__sget_BUTTON2_MASK())) # 0) THEN
            jm_append_1__hT__cStringMaker(l_buttonStringBuffer, jgetf_TRUE_STRING__cBooleanFactory(l_booleanFactory));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_append_1__hT__cStringMaker(l_buttonStringBuffer, jgetf_FALSE_STRING__cBooleanFactory(l_booleanFactory));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_buttonStringBuffer, jr_str(" 3: "));
        IF jr_exc # NIL THEN RETURN END;
        IF ((jr_bandI(MouseActionScriptInput__u_getButtonClicks_0__h(this.jself), InputEvent__sget_BUTTON3_MASK())) # 0) THEN
            jm_append_1__hT__cStringMaker(l_buttonStringBuffer, jgetf_TRUE_STRING__cBooleanFactory(l_booleanFactory));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_append_1__hT__cStringMaker(l_buttonStringBuffer, jgetf_FALSE_STRING__cBooleanFactory(l_booleanFactory));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_str("Input Type: "), jm_getName_0__h__cInputRobotInterface(MouseActionScriptInput__u_getInputRobotInterface_0__h(this.jself))), jr_str(" Point: ")), jr_strO(MouseActionScriptInput__u_getPoint_0__h(this.jself))), jr_str(" Buttons Clicked: ")), jm_toString_0__h__cStringMaker(l_buttonStringBuffer)), this.jself, jr_str("log"));
        IF jr_exc # NIL THEN RETURN END;
END m_log_0__p_rV;

