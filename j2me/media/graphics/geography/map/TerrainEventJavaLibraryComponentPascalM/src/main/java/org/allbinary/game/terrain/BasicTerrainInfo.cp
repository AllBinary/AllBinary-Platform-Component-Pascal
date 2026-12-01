(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.terrain*)

(*jclass BasicTerrainInfo extends Object*)
TYPE
  BasicTerrainInfo* = POINTER TO BasicTerrainInfoDesc;
  BasicTerrainInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_angle*: Object;
  END;
VAR
  BasicTerrainInfo__sinit: BOOLEAN;
  BasicTerrainInfo__sv_NULL_BASIC_TERRAIN_INFO*: Object;
PROCEDURE BasicTerrainInfo__sget_NULL_BASIC_TERRAIN_INFO*(): Object; BEGIN BasicTerrainInfo__clinit(); RETURN BasicTerrainInfo__sv_NULL_BASIC_TERRAIN_INFO END BasicTerrainInfo__sget_NULL_BASIC_TERRAIN_INFO;
PROCEDURE BasicTerrainInfo__sset_NULL_BASIC_TERRAIN_INFO*(v: Object): Object; BEGIN BasicTerrainInfo__clinit(); BasicTerrainInfo__sv_NULL_BASIC_TERRAIN_INFO := v; RETURN v END BasicTerrainInfo__sset_NULL_BASIC_TERRAIN_INFO;
PROCEDURE BasicTerrainInfo__clinit*();
BEGIN
    IF BasicTerrainInfo__sinit THEN RETURN END;
    BasicTerrainInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicTerrainInfo__sv_NULL_BASIC_TERRAIN_INFO := BasicTerrainInfo__new_1__hO(jgetf_NOT_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END BasicTerrainInfo__clinit;
PROCEDURE BasicTerrainInfo__initFields*(this: BasicTerrainInfo);
BEGIN
END BasicTerrainInfo__initFields;
PROCEDURE BasicTerrainInfo__init_1__pO*(this: BasicTerrainInfo; l_angle: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicTerrainInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_angle := l_angle;
END BasicTerrainInfo__init_1__pO;
PROCEDURE BasicTerrainInfo__new_1__pO*(l_angle: Object): Object;
  VAR this: BasicTerrainInfo;
BEGIN
    BasicTerrainInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicTerrainInfo__init_1__pO(this, l_angle);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTerrainInfo__new_1__pO;
PROCEDURE (VAR this: BasicTerrainInfoDesc) m_getAngle_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_angle;
    RETURN NIL;
END m_getAngle_0__p_rO;
PROCEDURE (VAR this: BasicTerrainInfoDesc) m_setAngle_1__pO_rV*(l_angle: Object), EXTENSIBLE;
BEGIN
        this.f_angle := l_angle;
END m_setAngle_1__pO_rV;

