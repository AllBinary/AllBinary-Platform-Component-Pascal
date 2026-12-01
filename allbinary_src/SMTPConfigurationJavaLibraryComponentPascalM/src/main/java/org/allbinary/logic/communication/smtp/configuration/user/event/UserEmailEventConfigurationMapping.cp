(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.configuration.user.event*)

(*jclass UserEmailEventConfigurationMapping extends Object implements TableMappingInterface*)
TYPE
  UserEmailEventConfigurationMapping* = POINTER TO UserEmailEventConfigurationMappingDesc;
  UserEmailEventConfigurationMappingDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_userEmailEventConfigurationInterface*: Object;
  END;
VAR
  UserEmailEventConfigurationMapping__sinit: BOOLEAN;
PROCEDURE UserEmailEventConfigurationMapping__clinit*();
BEGIN
    IF UserEmailEventConfigurationMapping__sinit THEN RETURN END;
    UserEmailEventConfigurationMapping__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventConfigurationMapping__clinit;
PROCEDURE UserEmailEventConfigurationMapping__initFields*(this: UserEmailEventConfigurationMapping);
BEGIN
END UserEmailEventConfigurationMapping__initFields;
PROCEDURE UserEmailEventConfigurationMapping__init_1__pO*(this: UserEmailEventConfigurationMapping; l_userEmailEventConfigurationInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventConfigurationMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_userEmailEventConfigurationInterface := l_userEmailEventConfigurationInterface;
END UserEmailEventConfigurationMapping__init_1__pO;
PROCEDURE UserEmailEventConfigurationMapping__new_1__pO*(l_userEmailEventConfigurationInterface: Object): Object;
  VAR this: UserEmailEventConfigurationMapping;
BEGIN
    UserEmailEventConfigurationMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailEventConfigurationMapping__init_1__pO(this, l_userEmailEventConfigurationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailEventConfigurationMapping__new_1__pO;
PROCEDURE (VAR this: UserEmailEventConfigurationMappingDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, UserEmailEventConfigurationData__sget_NAME(), jm_getName_0__h__cUserEmailEventConfigurationInterface(this.f_userEmailEventConfigurationInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, UserEmailEventConfigurationData__sget_LISTENER_CLASSPATH(), jm_getEventListenerClassPath_0__h__cUserEmailEventConfigurationInterface(this.f_userEmailEventConfigurationInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: UserEmailEventConfigurationMappingDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN UserEmailEventConfigurationData__sget_NAME();
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: UserEmailEventConfigurationMappingDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_vector: Object;
BEGIN
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, jm_getName_0__h__cUserEmailEventConfigurationInterface(this.f_userEmailEventConfigurationInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, jm_getEventListenerClassPath_0__h__cUserEmailEventConfigurationInterface(this.f_userEmailEventConfigurationInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_vector;
    RETURN NIL;
END m_toVector_0__p_rO;

