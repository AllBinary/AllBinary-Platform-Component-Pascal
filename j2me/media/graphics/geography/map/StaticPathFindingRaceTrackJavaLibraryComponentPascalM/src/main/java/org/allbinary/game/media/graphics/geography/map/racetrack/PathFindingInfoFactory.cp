(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.media.graphics.geography.map.racetrack*)

(*jclass PathFindingInfoFactory extends BasePathFindingInfoFactory*)
TYPE
  PathFindingInfoFactory* = POINTER TO PathFindingInfoFactoryDesc;
  PathFindingInfoFactoryDesc* = EXTENSIBLE RECORD (BasePathFindingInfoFactoryDesc)
  END;
VAR
  PathFindingInfoFactory__sinit: BOOLEAN;
  PathFindingInfoFactory__sv_instance*: Object;
PROCEDURE PathFindingInfoFactory__sget_instance*(): Object; BEGIN PathFindingInfoFactory__clinit(); RETURN PathFindingInfoFactory__sv_instance END PathFindingInfoFactory__sget_instance;
PROCEDURE PathFindingInfoFactory__sset_instance*(v: Object): Object; BEGIN PathFindingInfoFactory__clinit(); PathFindingInfoFactory__sv_instance := v; RETURN v END PathFindingInfoFactory__sset_instance;
PROCEDURE PathFindingInfoFactory__clinit*();
BEGIN
    IF PathFindingInfoFactory__sinit THEN RETURN END;
    PathFindingInfoFactory__sinit := TRUE;
    BasePathFindingInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PathFindingInfoFactory__sv_instance := PathFindingInfoFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PathFindingInfoFactory__clinit;
PROCEDURE PathFindingInfoFactory__initFields*(this: PathFindingInfoFactory);
BEGIN
END PathFindingInfoFactory__initFields;
PROCEDURE PathFindingInfoFactory__s_getInstance_0__p*(): Object;
BEGIN
    PathFindingInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PathFindingInfoFactory__sget_instance();
    RETURN NIL;
END PathFindingInfoFactory__s_getInstance_0__p;
PROCEDURE PathFindingInfoFactory__init_0__p*(this: PathFindingInfoFactory);
BEGIN
    BasePathFindingInfoFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathFindingInfoFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PathFindingInfoFactory__init_0__p;
PROCEDURE PathFindingInfoFactory__new_0__p*(): Object;
  VAR this: PathFindingInfoFactory;
BEGIN
    PathFindingInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFindingInfoFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFindingInfoFactory__new_0__p;
PROCEDURE (VAR this: PathFindingInfoFactoryDesc) m_getInstancePathFindingInfo_2__pOAI2_rO*(l_geographicMapInterface: Object; l_graphArray: JObjArray): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_pathFindingInfo: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        PreLogUtil__s_put_3__hTOT(jgetf_START__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_pathFindingInfo := PathFindingInfo__new_3__hOOO(PathFindingNodeCostInfoFactoryBase__new_0__h(), BasicArrayListS__new_1__hI(1), BasicArrayListS__new_1__hI(1));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_init_0__h__cGeographicMapCellHistory(RaceTrackRoadsGeographicMapCellHistoryFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        PathFindingInfoFactory__u_init_3__hOOAI2(this.jself, l_geographicMapInterface, l_pathFindingInfo, l_graphArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_pathFindingInfo;
    RETURN NIL;
END m_getInstancePathFindingInfo_2__pOAI2_rO;

