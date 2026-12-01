(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass LevelLayersFinder extends Object*)
TYPE
  LevelLayersFinder* = POINTER TO LevelLayersFinderDesc;
  LevelLayersFinderDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_enumerationUtil*: Object;
  END;
VAR
  LevelLayersFinder__sinit: BOOLEAN;
  LevelLayersFinder__sv_instance*: Object;
PROCEDURE LevelLayersFinder__sget_instance*(): Object; BEGIN LevelLayersFinder__clinit(); RETURN LevelLayersFinder__sv_instance END LevelLayersFinder__sget_instance;
PROCEDURE LevelLayersFinder__sset_instance*(v: Object): Object; BEGIN LevelLayersFinder__clinit(); LevelLayersFinder__sv_instance := v; RETURN v END LevelLayersFinder__sset_instance;
PROCEDURE LevelLayersFinder__clinit*();
BEGIN
    IF LevelLayersFinder__sinit THEN RETURN END;
    LevelLayersFinder__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LevelLayersFinder__sv_instance := LevelLayersFinder__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LevelLayersFinder__clinit;
PROCEDURE LevelLayersFinder__initFields*(this: LevelLayersFinder);
BEGIN
    this.f_enumerationUtil := EnumerationUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LevelLayersFinder__initFields;
PROCEDURE LevelLayersFinder__init_0__p*(this: LevelLayersFinder);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LevelLayersFinder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LevelLayersFinder__init_0__p;
PROCEDURE LevelLayersFinder__new_0__p*(): Object;
  VAR this: LevelLayersFinder;
BEGIN
    LevelLayersFinder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LevelLayersFinder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LevelLayersFinder__new_0__p;
PROCEDURE LevelLayersFinder__s_getInstance_0__p*(): Object;
BEGIN
    LevelLayersFinder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LevelLayersFinder__sget_instance();
    RETURN NIL;
END LevelLayersFinder__s_getInstance_0__p;
PROCEDURE (VAR this: LevelLayersFinderDesc) m_get_1__pO_rO*(l_hashtable: Object): Object, EXTENSIBLE;
  VAR
    l_smallIntegerSingletonFactory: Object;
    l_list: Object;
    l_enumeration: Object;
    l_layerHashtableCanBeNull: Object;
    l_integerCanBeNull: Object;
    l_cachedIntegerCanBeNull: Object;
BEGIN
        l_smallIntegerSingletonFactory := SmallIntegerSingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_enumeration := jm_keys_0__h__cABHashtable(l_hashtable);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        
        WHILE jm_hasMoreElements_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_layerHashtableCanBeNull := jcast_ABHashtable(jm_get_1__hO__cABHashtable(l_hashtable, jm_nextElement_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_integerCanBeNull := jcast_Integer(jm_get_1__hO__cABHashtable(l_layerHashtableCanBeNull, Layer__sget_ID()));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_cachedIntegerCanBeNull := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, jm_intValue_0__h__cInteger(l_integerCanBeNull));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (~jm_contains_1__hO__cBasicArrayList(l_list, l_cachedIntegerCanBeNull)) THEN
                jm_add_1__hO__cBasicArrayList(l_list, l_cachedIntegerCanBeNull);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_list;
    RETURN NIL;
END m_get_1__pO_rO;

