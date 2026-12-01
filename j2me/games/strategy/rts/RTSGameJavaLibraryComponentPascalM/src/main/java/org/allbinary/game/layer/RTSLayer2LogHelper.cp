(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass RTSLayer2LogHelper extends Object*)
TYPE
  RTSLayer2LogHelper* = POINTER TO RTSLayer2LogHelperDesc;
  RTSLayer2LogHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RTSLayer2LogHelper__sinit: BOOLEAN;
  RTSLayer2LogHelper__sv_instance*: Object;
PROCEDURE RTSLayer2LogHelper__sget_instance*(): Object; BEGIN RTSLayer2LogHelper__clinit(); RETURN RTSLayer2LogHelper__sv_instance END RTSLayer2LogHelper__sget_instance;
PROCEDURE RTSLayer2LogHelper__sset_instance*(v: Object): Object; BEGIN RTSLayer2LogHelper__clinit(); RTSLayer2LogHelper__sv_instance := v; RETURN v END RTSLayer2LogHelper__sset_instance;
PROCEDURE RTSLayer2LogHelper__clinit*();
BEGIN
    IF RTSLayer2LogHelper__sinit THEN RETURN END;
    RTSLayer2LogHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RTSLayer2LogHelper__sv_instance := RTSLayer2LogHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RTSLayer2LogHelper__clinit;
PROCEDURE RTSLayer2LogHelper__initFields*(this: RTSLayer2LogHelper);
BEGIN
END RTSLayer2LogHelper__initFields;
PROCEDURE RTSLayer2LogHelper__init_0__p*(this: RTSLayer2LogHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RTSLayer2LogHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RTSLayer2LogHelper__init_0__p;
PROCEDURE RTSLayer2LogHelper__new_0__p*(): Object;
  VAR this: RTSLayer2LogHelper;
BEGIN
    RTSLayer2LogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSLayer2LogHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSLayer2LogHelper__new_0__p;
PROCEDURE RTSLayer2LogHelper__s_getInstance_0__p*(): Object;
BEGIN
    RTSLayer2LogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RTSLayer2LogHelper__sget_instance();
    RETURN NIL;
END RTSLayer2LogHelper__s_getInstance_0__p;
PROCEDURE (VAR this: RTSLayer2LogHelperDesc) m_steeringUp_1__pO_rV*(l_pathFindingLayerInterface: Object), EXTENSIBLE;
BEGIN
END m_steeringUp_1__pO_rV;
PROCEDURE (VAR this: RTSLayer2LogHelperDesc) m_steeringFireOrStop_1__pO_rV*(l_pathFindingLayerInterface: Object), EXTENSIBLE;
BEGIN
END m_steeringFireOrStop_1__pO_rV;
PROCEDURE (VAR this: RTSLayer2LogHelperDesc) m_buildingAbove_1__pO_rV*(l_pathFindingLayerInterface: Object), EXTENSIBLE;
BEGIN
END m_buildingAbove_1__pO_rV;
PROCEDURE (VAR this: RTSLayer2LogHelperDesc) m_buildingChaseLeft_2__pOI_rV*(l_pathFindingLayerInterface: Object; l_angle: INTEGER), EXTENSIBLE;
BEGIN
END m_buildingChaseLeft_2__pOI_rV;
PROCEDURE (VAR this: RTSLayer2LogHelperDesc) m_buildingChaseRight_2__pOI_rV*(l_pathFindingLayerInterface: Object; l_angle: INTEGER), EXTENSIBLE;
BEGIN
END m_buildingChaseRight_2__pOI_rV;
PROCEDURE (VAR this: RTSLayer2LogHelperDesc) m_buildingDown_1__pO_rV*(l_pathFindingLayerInterface: Object), EXTENSIBLE;
BEGIN
END m_buildingDown_1__pO_rV;
PROCEDURE (VAR this: RTSLayer2LogHelperDesc) m_buildingChaseDown_2__pOI_rV*(l_pathFindingLayerInterface: Object; l_angle: INTEGER), EXTENSIBLE;
BEGIN
END m_buildingChaseDown_2__pOI_rV;
PROCEDURE (VAR this: RTSLayer2LogHelperDesc) m_buildingChaseUp_2__pOI_rV*(l_pathFindingLayerInterface: Object; l_angle: INTEGER), EXTENSIBLE;
BEGIN
END m_buildingChaseUp_2__pOI_rV;
PROCEDURE (VAR this: RTSLayer2LogHelperDesc) m_buildingLeft_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_buildingLeft_0__p_rV;
PROCEDURE (VAR this: RTSLayer2LogHelperDesc) m_buildingRight_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_buildingRight_0__p_rV;

