(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.terrain*)

(*jclass TerrainEventListener extends Object implements TerrainEventListenerInterface*)
TYPE
  TerrainEventListener* = POINTER TO TerrainEventListenerDesc;
  TerrainEventListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_list*: Object;
  END;
VAR
  TerrainEventListener__sinit: BOOLEAN;
PROCEDURE TerrainEventListener__clinit*();
BEGIN
    IF TerrainEventListener__sinit THEN RETURN END;
    TerrainEventListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TerrainEventListener__clinit;
PROCEDURE TerrainEventListener__initFields*(this: TerrainEventListener);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TerrainEventListener__initFields;
PROCEDURE TerrainEventListener__init_0__p*(this: TerrainEventListener);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TerrainEventListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TerrainEventListener__init_0__p;
PROCEDURE TerrainEventListener__new_0__p*(): Object;
  VAR this: TerrainEventListener;
BEGIN
    TerrainEventListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TerrainEventListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TerrainEventListener__new_0__p;
PROCEDURE (VAR this: TerrainEventListenerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: TerrainEventListenerDesc) m_onTerrainEvent_1__pO_rV*(l_terrainEvent: Object), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_list, l_terrainEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_onTerrainEvent_1__pO_rV;
PROCEDURE (VAR this: TerrainEventListenerDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_list;
    RETURN NIL;
END m_getList_0__p_rO;

