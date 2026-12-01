(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.configuration.user.event*)

(*jclass UserEmailEventsConfigurationMapping extends Object implements TableMappingInterface*)
TYPE
  UserEmailEventsConfigurationMapping* = POINTER TO UserEmailEventsConfigurationMappingDesc;
  UserEmailEventsConfigurationMappingDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_userEmailEventsConfigurationInterface*: Object;
  END;
VAR
  UserEmailEventsConfigurationMapping__sinit: BOOLEAN;
PROCEDURE UserEmailEventsConfigurationMapping__clinit*();
BEGIN
    IF UserEmailEventsConfigurationMapping__sinit THEN RETURN END;
    UserEmailEventsConfigurationMapping__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventsConfigurationMapping__clinit;
PROCEDURE UserEmailEventsConfigurationMapping__initFields*(this: UserEmailEventsConfigurationMapping);
BEGIN
END UserEmailEventsConfigurationMapping__initFields;
PROCEDURE UserEmailEventsConfigurationMapping__init_1__pO*(this: UserEmailEventsConfigurationMapping; l_userEmailEventsConfigurationInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventsConfigurationMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_userEmailEventsConfigurationInterface := l_userEmailEventsConfigurationInterface;
END UserEmailEventsConfigurationMapping__init_1__pO;
PROCEDURE UserEmailEventsConfigurationMapping__new_1__pO*(l_userEmailEventsConfigurationInterface: Object): Object;
  VAR this: UserEmailEventsConfigurationMapping;
BEGIN
    UserEmailEventsConfigurationMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailEventsConfigurationMapping__init_1__pO(this, l_userEmailEventsConfigurationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailEventsConfigurationMapping__new_1__pO;
PROCEDURE (VAR this: UserEmailEventsConfigurationMappingDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: UserEmailEventsConfigurationMappingDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN UserEmailEventsConfigurationData__sget_NAME();
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: UserEmailEventsConfigurationMappingDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_vector: Object;
BEGIN
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_vector;
    RETURN NIL;
END m_toVector_0__p_rO;

