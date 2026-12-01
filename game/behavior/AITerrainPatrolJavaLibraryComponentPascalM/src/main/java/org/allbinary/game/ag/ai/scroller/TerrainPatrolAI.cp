(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai.scroller*)

(*jclass TerrainPatrolAI extends PacePatrolAI*)
TYPE
  TerrainPatrolAI* = POINTER TO TerrainPatrolAIDesc;
  TerrainPatrolAIDesc* = EXTENSIBLE RECORD (PacePatrolAIDesc)
    f_terrainEventListener*: Object;
    f_DOWN*: Object;
    f_CLIFF*: Object;
  END;
VAR
  TerrainPatrolAI__sinit: BOOLEAN;
PROCEDURE TerrainPatrolAI__clinit*();
BEGIN
    IF TerrainPatrolAI__sinit THEN RETURN END;
    TerrainPatrolAI__sinit := TRUE;
    PacePatrolAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TerrainPatrolAI__clinit;
PROCEDURE TerrainPatrolAI__initFields*(this: TerrainPatrolAI);
BEGIN
    this.f_terrainEventListener := TerrainEventListener__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_DOWN := jgetf_DOWN__cAngleFactory(AngleFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_CLIFF := BasicTerrainInfo__new_1__hO(this.f_DOWN);
    IF jr_exc # NIL THEN RETURN END;
END TerrainPatrolAI__initFields;
PROCEDURE TerrainPatrolAI__init_3__pOOO*(this: TerrainPatrolAI; l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        PacePatrolAI__init_3__hOOO(this, l_hashtable, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        TerrainPatrolAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListener_1__hO__cTerrainEventHandler(TerrainEventHandler__s_getInstance_1__hO(l_ownerLayerInterface), this.f_terrainEventListener);
        IF jr_exc # NIL THEN RETURN END;
        jm_onTerrainEvent_1__hO__cTerrainEventListener(this.f_terrainEventListener, jm_getNext_1__hO__cTerrainEventCircularStaticPool(TerrainEventCircularStaticPool__s_getInstance_0__h(), this.f_CLIFF));
        IF jr_exc # NIL THEN RETURN END;
END TerrainPatrolAI__init_3__pOOO;
PROCEDURE TerrainPatrolAI__new_3__pOOO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: TerrainPatrolAI;
BEGIN
    TerrainPatrolAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TerrainPatrolAI__init_3__pOOO(this, l_hashtable, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TerrainPatrolAI__new_3__pOOO;
PROCEDURE (VAR this: TerrainPatrolAIDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        TerrainPatrolAI__super_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        TerrainPatrolAI__u_changeDirectionIfCliffReached_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: TerrainPatrolAIDesc) m_changeDirectionIfCliffReached_0__p_rV*(), EXTENSIBLE;
  VAR
    l_list: Object;
    l_size: INTEGER;
    l_terrainEvent: Object;
    l_basicTerrainInfo: Object;
    l_angle: Object;
    l_index: INTEGER;
BEGIN
        l_list := jm_getList_0__h__cTerrainEventListener(this.f_terrainEventListener);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_terrainEvent := jcast_TerrainEvent(jm_removeAt_1__hI__cBasicArrayList(l_list, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_basicTerrainInfo := jm_getBasicTerrainInfo_0__h__cTerrainEvent(l_terrainEvent);
            IF jr_exc # NIL THEN RETURN END;
            l_angle := jm_getAngle_0__h__cBasicTerrainInfo(l_basicTerrainInfo);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_angle = this.f_DOWN) THEN
                TerrainPatrolAI__u_nextDirection_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                IF (~this.f_isFollowLimitedByTerrain) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Following Limited"), this.jself, jr_str("onTerrainEvent"));
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_isFollowLimitedByTerrain := TRUE;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_changeDirectionIfCliffReached_0__p_rV;

