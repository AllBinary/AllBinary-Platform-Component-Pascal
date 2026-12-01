(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration*)

(*jclass GameConfigurationSingleton extends Object*)
TYPE
  GameConfigurationSingleton* = POINTER TO GameConfigurationSingletonDesc;
  GameConfigurationSingletonDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_list*: Object;
    f_hashtable*: Object;
  END;
VAR
  GameConfigurationSingleton__sinit: BOOLEAN;
  GameConfigurationSingleton__sv_SINGLETON*: Object;
PROCEDURE GameConfigurationSingleton__sget_SINGLETON*(): Object; BEGIN GameConfigurationSingleton__clinit(); RETURN GameConfigurationSingleton__sv_SINGLETON END GameConfigurationSingleton__sget_SINGLETON;
PROCEDURE GameConfigurationSingleton__sset_SINGLETON*(v: Object): Object; BEGIN GameConfigurationSingleton__clinit(); GameConfigurationSingleton__sv_SINGLETON := v; RETURN v END GameConfigurationSingleton__sset_SINGLETON;
PROCEDURE GameConfigurationSingleton__clinit*();
BEGIN
    IF GameConfigurationSingleton__sinit THEN RETURN END;
    GameConfigurationSingleton__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameConfigurationSingleton__sv_SINGLETON := GameConfigurationSingleton__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameConfigurationSingleton__clinit;
PROCEDURE GameConfigurationSingleton__initFields*(this: GameConfigurationSingleton);
BEGIN
END GameConfigurationSingleton__initFields;
PROCEDURE GameConfigurationSingleton__s_getInstance_0__p*(): Object;
BEGIN
    GameConfigurationSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameConfigurationSingleton__sget_SINGLETON();
    RETURN NIL;
END GameConfigurationSingleton__s_getInstance_0__p;
PROCEDURE GameConfigurationSingleton__init_0__p*(this: GameConfigurationSingleton);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameConfigurationSingleton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END GameConfigurationSingleton__init_0__p;
PROCEDURE GameConfigurationSingleton__new_0__p*(): Object;
  VAR this: GameConfigurationSingleton;
BEGIN
    GameConfigurationSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameConfigurationSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameConfigurationSingleton__new_0__p;
PROCEDURE (VAR this: GameConfigurationSingletonDesc) m_getInstanceByName_1__pT_rO*(l_name: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_GameConfiguration(jm_get_1__hT__cABHashtable(this.f_hashtable, l_name));
    RETURN NIL;
END m_getInstanceByName_1__pT_rO;
PROCEDURE (VAR this: GameConfigurationSingletonDesc) m_getOptionsBasicArrayList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_list;
    RETURN NIL;
END m_getOptionsBasicArrayList_0__p_rO;
PROCEDURE (VAR this: GameConfigurationSingletonDesc) m_add_1__pO_rV*(l_gameConfiguration: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_list, l_gameConfiguration);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: GameConfigurationSingletonDesc) m_getHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_hashtable;
    RETURN NIL;
END m_getHashtable_0__p_rO;

