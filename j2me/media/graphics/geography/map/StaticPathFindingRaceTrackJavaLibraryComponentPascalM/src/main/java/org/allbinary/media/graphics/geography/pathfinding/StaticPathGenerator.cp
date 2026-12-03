(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass StaticPathGenerator extends Object implements PathGeneratorInterface*)
TYPE
  StaticPathGenerator* = POINTER TO StaticPathGeneratorDesc;
  StaticPathGeneratorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_basicArrayListUtil*: Object;
  END;
VAR
  StaticPathGenerator__sinit: BOOLEAN;
PROCEDURE StaticPathGenerator__clinit*();
BEGIN
    IF StaticPathGenerator__sinit THEN RETURN END;
    StaticPathGenerator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StaticPathGenerator__clinit;
PROCEDURE StaticPathGenerator__initFields*(this: StaticPathGenerator);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicArrayListUtil := BasicArrayListUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StaticPathGenerator__initFields;
PROCEDURE StaticPathGenerator__init_0__p*(this: StaticPathGenerator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StaticPathGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        PreLogUtil__s_put_3__hTOT(jr_str("Using Static Path Finding"), this, jgetf_CONSTRUCTOR__cCommonStrings(CommonStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END StaticPathGenerator__init_0__p;
PROCEDURE StaticPathGenerator__new_0__p*(): Object;
  VAR this: StaticPathGenerator;
BEGIN
    StaticPathGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StaticPathGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StaticPathGenerator__new_0__p;
PROCEDURE (VAR this: StaticPathGeneratorDesc) m_init_2__pOI_rV*(l_geographicMapInterface: Object; l_totalPaths: INTEGER), EXTENSIBLE;
BEGIN
END m_init_2__pOI_rV;
PROCEDURE (VAR this: StaticPathGeneratorDesc) m_getGeographicMapCellPositionListFromBasicGeographicMapCellPositionList_2__pOO_rO*(l_geographicMapCellPositionFactory: Object; l_pathList: Object): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_size: INTEGER;
    l_basicGeographicMapCellPosition: Object;
    l_geographicMapCellPosition: Object;
    l_index: INTEGER;
BEGIN
        l_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_pathList);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_basicGeographicMapCellPosition := jcast_CellPosition(jm_get_1__hI__cBasicArrayList(l_pathList, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_geographicMapCellPosition := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, jm_getColumn_0__h__cCellPosition(l_basicGeographicMapCellPosition), jm_getRow_0__h__cCellPosition(l_basicGeographicMapCellPosition));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_list, l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_list;
    RETURN NIL;
END m_getGeographicMapCellPositionListFromBasicGeographicMapCellPositionList_2__pOO_rO;
PROCEDURE (VAR this: StaticPathGeneratorDesc) m_createList_4__pOOOI_rO*(l_geographicMapInterface: Object; l_geographicMapCellHistory: Object; l_pathFindingInfo: Object; l_totalPaths: INTEGER): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_pathCacheFactory: Object;
    l_mapIdInteger: Object;
    l_list: Object;
    l_smallIntegerSingletonFactory: Object;
    l_geographicMapCellPositionFactory: Object;
    l_id: INTEGER;
    l_basicList: Object;
    l_size: INTEGER;
    l_pathList: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N72372: Object;
    jexc_N72372: Object;
    jtbrk_N72372: BOOLEAN;
    jtcont_N72372: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72372();
  BEGIN
            l_pathCacheFactory := PathCacheFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_mapIdInteger := jm_getDataId_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_list := jm_getOrCreate_1__hO__cPathCacheFactory(l_pathCacheFactory, l_mapIdInteger);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_list = jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil)) THEN
                l_list := BasicArrayListD__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_smallIntegerSingletonFactory := SmallIntegerSingletonFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_geographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(l_geographicMapInterface);
                IF jr_exc # NIL THEN RETURN END;
                l_id := (jgetf_OFFSET__cPathData(PathData__s_getInstance_0__h()) + jm_intValue_0__h__cInteger(l_mapIdInteger));
                IF jr_exc # NIL THEN RETURN END;
                l_basicList := jm_getOrCreate_1__hO__cPathCacheFactory(l_pathCacheFactory, jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, l_id));
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_size_0__h__cBasicArrayList(l_basicList);
                IF jr_exc # NIL THEN RETURN END;
                
                l_index := 0;
                WHILE (l_index < l_size) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_pathList := StaticPathGenerator__u_getGeographicMapCellPositionListFromBasicGeographicMapCellPositionList_2__hOO(this.jself, l_geographicMapCellPositionFactory, jcast_BasicArrayList(jm_get_1__hI__cBasicArrayList(l_basicList, l_index)));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hO__cBasicArrayList(l_list, l_pathList);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_add_2__hOO__cPathCacheFactory(l_pathCacheFactory, l_mapIdInteger, l_list);
                IF jr_exc # NIL THEN RETURN END;
                jm_remove_1__hO__cPathCacheFactory(l_pathCacheFactory, jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, l_id));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Using Cached Path(s): ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_list))), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_list; jret := TRUE; RETURN;
  END jtry_N72372;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N72372 := FALSE; jtcont_N72372 := FALSE; jres_N72372 := NIL;
        jtry_N72372(); jres_N72372 := jr_takeExc();
        IF jres_N72372 # NIL THEN
            jexc_N72372 := jr_excObj(jres_N72372);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72372) THEN
                l_e := jexc_N72372;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN BasicArrayListD__new_0__h();
            ELSE
                jr_throw(jres_N72372);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_createList_4__pOOOI_rO;

