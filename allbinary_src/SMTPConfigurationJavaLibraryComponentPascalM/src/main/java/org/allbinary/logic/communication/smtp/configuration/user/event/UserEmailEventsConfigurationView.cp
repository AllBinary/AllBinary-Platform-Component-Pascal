(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.configuration.user.event*)

(*jclass UserEmailEventsConfigurationView extends Object implements DomNodeInterface*)
TYPE
  UserEmailEventsConfigurationView* = POINTER TO UserEmailEventsConfigurationViewDesc;
  UserEmailEventsConfigurationViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_userEmailEventsConfigurationInterface*: Object;
  END;
VAR
  UserEmailEventsConfigurationView__sinit: BOOLEAN;
PROCEDURE UserEmailEventsConfigurationView__clinit*();
BEGIN
    IF UserEmailEventsConfigurationView__sinit THEN RETURN END;
    UserEmailEventsConfigurationView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventsConfigurationView__clinit;
PROCEDURE UserEmailEventsConfigurationView__initFields*(this: UserEmailEventsConfigurationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventsConfigurationView__initFields;
PROCEDURE UserEmailEventsConfigurationView__init_1__pO*(this: UserEmailEventsConfigurationView; l_node: Object);
  VAR
    l_childNodeList: Object;
    l_emailEventConfigurationNodeVector: Object;
    l_size: INTEGER;
    l_userEmailConfigurationNode: Object;
    l_userEmailEventConfigurationView: Object;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventsConfigurationView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_userEmailEventsConfigurationInterface := jcast_UserEmailEventsConfigurationInterface(UserEmailEventsConfiguration__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_childNodeList := jm_getChildNodes_0__h__cNode(l_node);
        IF jr_exc # NIL THEN RETURN END;
        l_emailEventConfigurationNodeVector := DomSearchHelper__s_getAllNodesNoThrow_2__hTO(UserEmailEventConfigurationData__sget_NAME(), l_childNodeList);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_emailEventConfigurationNodeVector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_userEmailConfigurationNode := jcast_Node(jm_get_1__hI__cBasicArrayList(l_emailEventConfigurationNodeVector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_userEmailEventConfigurationView := UserEmailEventConfigurationView__new_1__hO(l_userEmailConfigurationNode);
            IF jr_exc # NIL THEN RETURN END;
            jm_addUserEmailEventConfiguration_1__hO__cUserEmailEventsConfigurationInterface(this.f_userEmailEventsConfigurationInterface, jm_getUserEmailEventConfigurationInterface_0__h__cUserEmailEventConfigurationView(l_userEmailEventConfigurationView));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END UserEmailEventsConfigurationView__init_1__pO;
PROCEDURE UserEmailEventsConfigurationView__new_1__pO*(l_node: Object): Object;
  VAR this: UserEmailEventsConfigurationView;
BEGIN
    UserEmailEventsConfigurationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailEventsConfigurationView__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailEventsConfigurationView__new_1__pO;
PROCEDURE UserEmailEventsConfigurationView__init_b_1__pO*(this: UserEmailEventsConfigurationView; l_userEmailEventsConfigurationInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventsConfigurationView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_userEmailEventsConfigurationInterface := l_userEmailEventsConfigurationInterface;
END UserEmailEventsConfigurationView__init_b_1__pO;
PROCEDURE UserEmailEventsConfigurationView__new_b_1__pO*(l_userEmailEventsConfigurationInterface: Object): Object;
  VAR this: UserEmailEventsConfigurationView;
BEGIN
    UserEmailEventsConfigurationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailEventsConfigurationView__init_b_1__pO(this, l_userEmailEventsConfigurationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailEventsConfigurationView__new_b_1__pO;
PROCEDURE (VAR this: UserEmailEventsConfigurationViewDesc) m_getUserEmailEventsConfigurationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userEmailEventsConfigurationInterface;
    RETURN NIL;
END m_getUserEmailEventsConfigurationInterface_0__p_rO;
PROCEDURE (VAR this: UserEmailEventsConfigurationViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_userEmailConfigurationMapping: Object;
    l_node: Object;
    l_emailEventHashMap: Object;
    l_set: Object;
    l_eventNameArray: JObjArray;
    l_size: INTEGER;
    l_eventName: Object;
    l_userEmailEventsConfigurationInterface: Object;
    l_userEmailEventConfigurationView: Object;
    l_index: INTEGER;
BEGIN
        l_userEmailConfigurationMapping := UserEmailEventsConfigurationMapping__new_1__hO(this.f_userEmailEventsConfigurationInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := jm_createElement_1__hT__cDocument(l_document, UserEmailEventsConfigurationData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_emailEventHashMap := jm_getEventConfigurationHashMap_0__h__cUserEmailEventsConfigurationInterface(UserEmailEventsConfigurationView__u_getUserEmailEventsConfigurationInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_set := jm_keySet_0__h__cHashMap(l_emailEventHashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Number Of Email Events Specified in file: "), jr_strI(jm_size_0__h__cSet(l_set))), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_eventNameArray := jm_toArray_0__h__cSet(l_set);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_eventNameArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_eventName := jcast_String(l_eventNameArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_userEmailEventsConfigurationInterface := jcast_UserEmailEventConfigurationInterface(jm_get_1__hT__cHashMap(l_emailEventHashMap, l_eventName));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_userEmailEventConfigurationView := UserEmailEventConfigurationView__new_1__hO(l_userEmailEventsConfigurationInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cUserEmailEventConfigurationView(l_userEmailEventConfigurationView, l_document));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

