(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass AdvancedRTSLayerUtil extends Object*)
TYPE
  AdvancedRTSLayerUtil* = POINTER TO AdvancedRTSLayerUtilDesc;
  AdvancedRTSLayerUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AdvancedRTSLayerUtil__sinit: BOOLEAN;
  AdvancedRTSLayerUtil__sv_instance*: Object;
PROCEDURE AdvancedRTSLayerUtil__sget_instance*(): Object; BEGIN AdvancedRTSLayerUtil__clinit(); RETURN AdvancedRTSLayerUtil__sv_instance END AdvancedRTSLayerUtil__sget_instance;
PROCEDURE AdvancedRTSLayerUtil__sset_instance*(v: Object): Object; BEGIN AdvancedRTSLayerUtil__clinit(); AdvancedRTSLayerUtil__sv_instance := v; RETURN v END AdvancedRTSLayerUtil__sset_instance;
PROCEDURE AdvancedRTSLayerUtil__clinit*();
BEGIN
    IF AdvancedRTSLayerUtil__sinit THEN RETURN END;
    AdvancedRTSLayerUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AdvancedRTSLayerUtil__sv_instance := AdvancedRTSLayerUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdvancedRTSLayerUtil__clinit;
PROCEDURE AdvancedRTSLayerUtil__initFields*(this: AdvancedRTSLayerUtil);
BEGIN
END AdvancedRTSLayerUtil__initFields;
PROCEDURE AdvancedRTSLayerUtil__init_0__p*(this: AdvancedRTSLayerUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvancedRTSLayerUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdvancedRTSLayerUtil__init_0__p;
PROCEDURE AdvancedRTSLayerUtil__new_0__p*(): Object;
  VAR this: AdvancedRTSLayerUtil;
BEGIN
    AdvancedRTSLayerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvancedRTSLayerUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvancedRTSLayerUtil__new_0__p;
PROCEDURE AdvancedRTSLayerUtil__s_getInstance_0__p*(): Object;
BEGIN
    AdvancedRTSLayerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AdvancedRTSLayerUtil__sget_instance();
    RETURN NIL;
END AdvancedRTSLayerUtil__s_getInstance_0__p;
PROCEDURE (VAR this: AdvancedRTSLayerUtilDesc) m_createFakeRTSLayerHashtable_1__pO_rO*(l_baseRaceTrackGeographicMap: Object): Object, EXTENSIBLE;
  VAR
    l_hashtable: Object;
BEGIN
        l_hashtable := jm_createFakeRTSLayerHashtable_1__hO__cRTSLayerUtil(RTSLayerUtil__s_getInstance_0__h(), l_baseRaceTrackGeographicMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hOO__cABHashtable(l_hashtable, WorkWaypoint__sget_ID(), jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 50));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashtable;
    RETURN NIL;
END m_createFakeRTSLayerHashtable_1__pO_rO;

