(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.configuration.user*)

(*jclass UserEmailConfigurationMapping extends Object implements TableMappingInterface*)
TYPE
  UserEmailConfigurationMapping* = POINTER TO UserEmailConfigurationMappingDesc;
  UserEmailConfigurationMappingDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_userEmailConfigurationInterface*: Object;
  END;
VAR
  UserEmailConfigurationMapping__sinit: BOOLEAN;
PROCEDURE UserEmailConfigurationMapping__clinit*();
BEGIN
    IF UserEmailConfigurationMapping__sinit THEN RETURN END;
    UserEmailConfigurationMapping__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailConfigurationMapping__clinit;
PROCEDURE UserEmailConfigurationMapping__initFields*(this: UserEmailConfigurationMapping);
BEGIN
END UserEmailConfigurationMapping__initFields;
PROCEDURE UserEmailConfigurationMapping__init_1__pO*(this: UserEmailConfigurationMapping; l_userEmailConfigurationInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailConfigurationMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_userEmailConfigurationInterface := l_userEmailConfigurationInterface;
END UserEmailConfigurationMapping__init_1__pO;
PROCEDURE UserEmailConfigurationMapping__new_1__pO*(l_userEmailConfigurationInterface: Object): Object;
  VAR this: UserEmailConfigurationMapping;
BEGIN
    UserEmailConfigurationMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailConfigurationMapping__init_1__pO(this, l_userEmailConfigurationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailConfigurationMapping__new_1__pO;
PROCEDURE (VAR this: UserEmailConfigurationMappingDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: UserEmailConfigurationMappingDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN UserEmailConfigurationData__sget_NAME();
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: UserEmailConfigurationMappingDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_vector: Object;
BEGIN
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_vector;
    RETURN NIL;
END m_toVector_0__p_rO;

