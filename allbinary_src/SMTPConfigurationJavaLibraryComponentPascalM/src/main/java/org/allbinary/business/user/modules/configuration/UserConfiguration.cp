(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.configuration*)

(*jclass UserConfiguration extends Object implements UserConfigurationInterface*)
TYPE
  UserConfiguration* = POINTER TO UserConfigurationDesc;
  UserConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_userEmailConfigurationInterface*: Object;
    f_timeCreated*: Object;
    f_timeLastModified*: Object;
  END;
VAR
  UserConfiguration__sinit: BOOLEAN;
PROCEDURE UserConfiguration__clinit*();
BEGIN
    IF UserConfiguration__sinit THEN RETURN END;
    UserConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserConfiguration__clinit;
PROCEDURE UserConfiguration__initFields*(this: UserConfiguration);
BEGIN
END UserConfiguration__initFields;
PROCEDURE UserConfiguration__init_0__p*(this: UserConfiguration);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_userEmailConfigurationInterface := jcast_UserEmailConfigurationInterface(UserEmailConfiguration__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeCreated := TimeCreated__new_1__hI(0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeLastModified := TimeLastModified__new_1__hI(0);
        IF jr_exc # NIL THEN RETURN END;
END UserConfiguration__init_0__p;
PROCEDURE UserConfiguration__new_0__p*(): Object;
  VAR this: UserConfiguration;
BEGIN
    UserConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserConfiguration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserConfiguration__new_0__p;
PROCEDURE UserConfiguration__init_1__pO*(this: UserConfiguration; l_hashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_userEmailConfigurationInterface := jcast_UserEmailConfigurationInterface(UserEmailConfiguration__new_1__hO(l_hashMap));
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeCreated := TimeCreated__new_1__hT(jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h()))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeLastModified := TimeLastModified__new_1__hT(jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()))));
        IF jr_exc # NIL THEN RETURN END;
END UserConfiguration__init_1__pO;
PROCEDURE UserConfiguration__new_1__pO*(l_hashMap: Object): Object;
  VAR this: UserConfiguration;
BEGIN
    UserConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserConfiguration__init_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserConfiguration__new_1__pO;
PROCEDURE (VAR this: UserConfigurationDesc) m_getUserEmailConfigurationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userEmailConfigurationInterface;
    RETURN NIL;
END m_getUserEmailConfigurationInterface_0__p_rO;
PROCEDURE (VAR this: UserConfigurationDesc) m_setUserEmailConfigurationInterface_1__pO_rV*(l_userEmailConfigurationInterface: Object), EXTENSIBLE;
BEGIN
        this.f_userEmailConfigurationInterface := l_userEmailConfigurationInterface;
END m_setUserEmailConfigurationInterface_1__pO_rV;
PROCEDURE (VAR this: UserConfigurationDesc) m_getTimeCreated_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeCreated;
    RETURN NIL;
END m_getTimeCreated_0__p_rO;
PROCEDURE (VAR this: UserConfigurationDesc) m_getTimeLastModified_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeLastModified;
    RETURN NIL;
END m_getTimeLastModified_0__p_rO;
PROCEDURE (VAR this: UserConfigurationDesc) m_setTimeCreated_1__pO_rV*(l_timeCreated: Object), EXTENSIBLE;
BEGIN
        this.f_timeCreated := l_timeCreated;
END m_setTimeCreated_1__pO_rV;
PROCEDURE (VAR this: UserConfigurationDesc) m_setTimeLastModified_1__pO_rV*(l_timeLastModified: Object), EXTENSIBLE;
BEGIN
        this.f_timeLastModified := l_timeLastModified;
END m_setTimeLastModified_1__pO_rV;

