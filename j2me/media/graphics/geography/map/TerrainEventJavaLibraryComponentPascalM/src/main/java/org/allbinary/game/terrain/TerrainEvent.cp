(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.terrain*)

(*jclass TerrainEvent extends AllBinaryEventObject*)
TYPE
  TerrainEvent* = POINTER TO TerrainEventDesc;
  TerrainEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_basicTerrainInfo*: Object;
  END;
VAR
  TerrainEvent__sinit: BOOLEAN;
PROCEDURE TerrainEvent__clinit*();
BEGIN
    IF TerrainEvent__sinit THEN RETURN END;
    TerrainEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TerrainEvent__clinit;
PROCEDURE TerrainEvent__initFields*(this: TerrainEvent);
BEGIN
    this.f_basicTerrainInfo := BasicTerrainInfo__sget_NULL_BASIC_TERRAIN_INFO();
    IF jr_exc # NIL THEN RETURN END;
END TerrainEvent__initFields;
PROCEDURE TerrainEvent__init_1__pO*(this: TerrainEvent; l_basicTerrainInfo_j1: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_basicTerrainInfo_j1);
        IF jr_exc # NIL THEN RETURN END;
        TerrainEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        TerrainEvent__u_setBasicTerrainInfo_1__hO(this, this.f_basicTerrainInfo);
        IF jr_exc # NIL THEN RETURN END;
END TerrainEvent__init_1__pO;
PROCEDURE TerrainEvent__new_1__pO*(l_basicTerrainInfo_j1: Object): Object;
  VAR this: TerrainEvent;
BEGIN
    TerrainEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TerrainEvent__init_1__pO(this, l_basicTerrainInfo_j1);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TerrainEvent__new_1__pO;
PROCEDURE (VAR this: TerrainEventDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("TerrainEvent: \n"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("LayerInterface: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cBasicTerrainInfo(this.f_basicTerrainInfo));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: TerrainEventDesc) m_getBasicTerrainInfo_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicTerrainInfo;
    RETURN NIL;
END m_getBasicTerrainInfo_0__p_rO;
PROCEDURE (VAR this: TerrainEventDesc) m_setBasicTerrainInfo_1__pO_rV*(l_basicTerrainInfo: Object), EXTENSIBLE;
BEGIN
        this.f_basicTerrainInfo := l_basicTerrainInfo;
END m_setBasicTerrainInfo_1__pO_rV;
PROCEDURE (VAR this: TerrainEventDesc) m_setBasicTerrainInfoForCircularStaticPool_1__pO_rV*(l_basicTerrainInfo: Object), EXTENSIBLE;
BEGIN
        this.f_basicTerrainInfo := l_basicTerrainInfo;
END m_setBasicTerrainInfoForCircularStaticPool_1__pO_rV;

