(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass PathAnimation extends Animation*)
TYPE
  PathAnimation* = POINTER TO PathAnimationDesc;
  PathAnimationDesc* = EXTENSIBLE RECORD (AnimationDesc)
    f_logUtil*: Object;
    f_linePathAnimation*: Object;
    f_pathFindingLayer*: Object;
    f_allBinaryGameLayerManagerP*: Object;
    f_startColor*: Object;
    f_middleColor*: Object;
    f_endColor*: Object;
  END;
VAR
  PathAnimation__sinit: BOOLEAN;
PROCEDURE PathAnimation__clinit*();
BEGIN
    IF PathAnimation__sinit THEN RETURN END;
    PathAnimation__sinit := TRUE;
    Animation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PathAnimation__clinit;
PROCEDURE PathAnimation__initFields*(this: PathAnimation);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_allBinaryGameLayerManagerP := AllBinaryGameLayerManager__s_getNullInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_startColor := jgetf_RED__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_middleColor := jgetf_BLUE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_endColor := jgetf_GREEN__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END PathAnimation__initFields;
PROCEDURE PathAnimation__init_2__pOO*(this: PathAnimation; l_pathFindingLayer: Object; l_linePathAnimation: Object);
BEGIN
    Animation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathAnimation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_pathFindingLayer := l_pathFindingLayer;
        this.f_linePathAnimation := l_linePathAnimation;
END PathAnimation__init_2__pOO;
PROCEDURE PathAnimation__new_2__pOO*(l_pathFindingLayer: Object; l_linePathAnimation: Object): Object;
  VAR this: PathAnimation;
BEGIN
    PathAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathAnimation__init_2__pOO(this, l_pathFindingLayer, l_linePathAnimation);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathAnimation__new_2__pOO;
PROCEDURE (VAR this: PathAnimationDesc) m_setAllBinaryGameLayerManager_1__pO_rV*(l_allBinaryGameLayerManager: Object), EXTENSIBLE;
BEGIN
        this.f_allBinaryGameLayerManagerP := l_allBinaryGameLayerManager;
END m_setAllBinaryGameLayerManager_1__pO_rV;
PROCEDURE (VAR this: PathAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: PathAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_waypointBehaviorBase: Object;
    l_geographicMapCellHistory: Object;
    l_list: Object;
    l_size: INTEGER;
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_tiledLayer: Object;
    l_geographicMapCellPosition: Object;
    l_nextPoint: Object;
    l_point: Object;
    l_start: INTEGER;
    l_index: INTEGER;
    l_e: Object;
    jres_N77994: Object;
    jexc_N77994: Object;
    jtbrk_N77994: BOOLEAN;
    jtcont_N77994: BOOLEAN;
  PROCEDURE jtry_N77994();
  BEGIN
            l_waypointBehaviorBase := jm_getWaypointBehavior_0__h__cPathFindingLayerInterface(this.f_pathFindingLayer);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_waypointBehaviorBase # NIL) THEN
                l_geographicMapCellHistory := jm_getCurrentGeographicMapCellHistory_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase);
                IF jr_exc # NIL THEN RETURN END;
                l_list := jm_getTracked_0__h__cGeographicMapCellHistory(l_geographicMapCellHistory);
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_size_0__h__cBasicArrayList(l_list);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_size > 0) THEN
                    l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(this.f_allBinaryGameLayerManagerP);
                    IF jr_exc # NIL THEN RETURN END;
                    l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
                    IF jr_exc # NIL THEN RETURN END;
                    l_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface);
                    IF jr_exc # NIL THEN RETURN END;
                    l_geographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
                    IF jr_exc # NIL THEN RETURN END;
                    
                    
                    l_start := (l_size - 2);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := 0;
                    WHILE (l_index < (l_size - 1)) DO
                        IF jr_exc # NIL THEN RETURN END;
                        IF (l_index = l_start) THEN
                            PathAnimation__u_setBasicColorP_1__hO(this.jself, this.f_startColor);
                            IF jr_exc # NIL THEN RETURN END;
                            jm_setBasicColorP3_3__hOOI__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, PathAnimation__u_getBasicColorP_0__h(this.jself), PathAnimation__u_getColor_0__h(this.jself));
                            IF jr_exc # NIL THEN RETURN END;
                        ELSIF jm_isVisited_1__hO__cGeographicMapCellHistory(l_geographicMapCellHistory, l_geographicMapCellPosition) THEN
                            PathAnimation__u_setBasicColorP_1__hO(this.jself, this.f_endColor);
                            IF jr_exc # NIL THEN RETURN END;
                            jm_setBasicColorP3_3__hOOI__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, PathAnimation__u_getBasicColorP_0__h(this.jself), PathAnimation__u_getColor_0__h(this.jself));
                            IF jr_exc # NIL THEN RETURN END;
                        ELSE
                            PathAnimation__u_setBasicColorP_1__hO(this.jself, this.f_middleColor);
                            IF jr_exc # NIL THEN RETURN END;
                            jm_setBasicColorP3_3__hOOI__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, PathAnimation__u_getBasicColorP_0__h(this.jself), PathAnimation__u_getColor_0__h(this.jself));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        l_geographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_list, l_index));
                        IF jr_exc # NIL THEN RETURN END;
                        l_point := jm_getMidPoint_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition);
                        IF jr_exc # NIL THEN RETURN END;
                        l_geographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_list, (l_index + 1)));
                        IF jr_exc # NIL THEN RETURN END;
                        l_nextPoint := jm_getMidPoint_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_paint_4__hOOOO__cLinePathAnimation(this.f_linePathAnimation, l_graphics, l_point, l_nextPoint, l_tiledLayer);
                        IF jr_exc # NIL THEN RETURN END;
                        l_index := l_index + 1;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77994;
BEGIN
        jtbrk_N77994 := FALSE; jtcont_N77994 := FALSE; jres_N77994 := NIL;
        jtry_N77994(); jres_N77994 := jr_takeExc();
        IF jres_N77994 # NIL THEN
            jexc_N77994 := jr_excObj(jres_N77994);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77994) THEN
                l_e := jexc_N77994;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Cleared Target"), this.jself, jgetf_PAINT__cCanvasStrings(CanvasStrings__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N77994);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_paintXY_3__pOII_rV;

