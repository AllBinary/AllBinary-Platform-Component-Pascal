(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass GeographicMapCellHistory extends Object implements UpdateMyFontInterface*)
TYPE
  GeographicMapCellHistory* = POINTER TO GeographicMapCellHistoryDesc;
  GeographicMapCellHistoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_booleanFactory*: Object;
    f_list*: Object;
    f_visitedList*: Object;
    f_MISSED_INFO*: Object;
    f_animation*: Object;
    f_myFontProcessor*: Object;
    f_totalVisited*: INTEGER;
    f_halfWidth*: INTEGER;
    f_fontHeight*: INTEGER;
    f_RED*: INTEGER;
  END;
VAR
  GeographicMapCellHistory__sinit: BOOLEAN;
  GeographicMapCellHistory__sv_NULL_GEOGRPAHIC_MAP_HISTORY_ARRAY*: JObjArray;
PROCEDURE GeographicMapCellHistory__sget_NULL_GEOGRPAHIC_MAP_HISTORY_ARRAY*(): JObjArray; BEGIN GeographicMapCellHistory__clinit(); RETURN GeographicMapCellHistory__sv_NULL_GEOGRPAHIC_MAP_HISTORY_ARRAY END GeographicMapCellHistory__sget_NULL_GEOGRPAHIC_MAP_HISTORY_ARRAY;
PROCEDURE GeographicMapCellHistory__sset_NULL_GEOGRPAHIC_MAP_HISTORY_ARRAY*(v: JObjArray): JObjArray; BEGIN GeographicMapCellHistory__clinit(); GeographicMapCellHistory__sv_NULL_GEOGRPAHIC_MAP_HISTORY_ARRAY := v; RETURN v END GeographicMapCellHistory__sset_NULL_GEOGRPAHIC_MAP_HISTORY_ARRAY;
PROCEDURE GeographicMapCellHistory__clinit*();
BEGIN
    IF GeographicMapCellHistory__sinit THEN RETURN END;
    GeographicMapCellHistory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellHistory__sv_NULL_GEOGRPAHIC_MAP_HISTORY_ARRAY := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellHistory__clinit;
PROCEDURE GeographicMapCellHistory__initFields*(this: GeographicMapCellHistory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_booleanFactory := BooleanFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_MISSED_INFO := jr_str("Missed");
    IF jr_exc # NIL THEN RETURN END;
    this.f_animation := TextAnimation__new_2__hTO(this.f_MISSED_INFO, AnimationBehavior__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_halfWidth := 0;
    this.f_fontHeight := 0;
    this.f_RED := jm_intValue_0__h__cBasicColor(jgetf_RED__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellHistory__initFields;
PROCEDURE GeographicMapCellHistory__init_0__p*(this: GeographicMapCellHistory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellHistory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_visitedList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        GeographicMapCellHistory__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellHistory__init_0__p;
PROCEDURE GeographicMapCellHistory__new_0__p*(): Object;
  VAR this: GeographicMapCellHistory;
BEGIN
    GeographicMapCellHistory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapCellHistory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapCellHistory__new_0__p;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_fontHeight := jm_getHeight_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_getTotalVisited_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_totalVisited;
    RETURN 0;
END m_getTotalVisited_0__p_rI;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_getTotalNotVisited_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (GeographicMapCellHistory__u_getSize_0__h(this.jself) - this.f_totalVisited);
    RETURN 0;
END m_getTotalNotVisited_0__p_rI;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cBasicArrayList(this.f_list);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_trackAll_1__pO_rV*(l_list: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_geographicMapCellPosition: Object;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        jm_ensureCapacity_1__hI__cBasicArrayList(this.f_list, l_size);
        IF jr_exc # NIL THEN RETURN END;
        jm_ensureCapacity_1__hI__cBasicArrayList(this.f_visitedList, l_size);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_list, l_index));
            IF jr_exc # NIL THEN RETURN END;
            GeographicMapCellHistory__u_track_1__hO(this.jself, l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_trackAll_1__pO_rV;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_track_1__pO_rV*(l_geographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_list, l_geographicMapCellPosition)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_list, l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_visitedList, jgetf_FALSE__cBooleanFactory(this.f_booleanFactory));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_track_1__pO_rV;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_getTracked_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_list;
    RETURN NIL;
END m_getTracked_0__p_rO;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_getVisited_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_visitedList;
    RETURN NIL;
END m_getVisited_0__p_rO;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_getAfterIfNotLast_1__pO_rO*(l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
  VAR
    l_localList: Object;
    l_index: INTEGER;
BEGIN
        l_localList := this.f_list;
        l_index := jm_indexOf_1__hO__cBasicArrayList(l_localList, l_geographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_size_0__h__cBasicArrayList(l_localList) > (l_index + 1)) THEN
            RETURN jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_localList, (l_index + 1)));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_geographicMapCellPosition;
    RETURN NIL;
END m_getAfterIfNotLast_1__pO_rO;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_getFirstUnvisited_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_localList: Object;
    l_localVisitedList: Object;
    l_size: INTEGER;
    l_value: Object;
    l_index: INTEGER;
BEGIN
        l_localList := this.f_list;
        l_localVisitedList := this.f_visitedList;
        l_size := jm_size_0__h__cBasicArrayList(l_localVisitedList);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jcast_Boolean(jm_get_1__hI__cBasicArrayList(this.f_visitedList, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_value = jgetf_FALSE__cBooleanFactory(this.f_booleanFactory)) THEN
                RETURN jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_localList, l_index));
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_localList, 0));
    RETURN NIL;
END m_getFirstUnvisited_0__p_rO;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_getFirstUnvisitedIndex_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_localVisitedList: Object;
    l_size: INTEGER;
    l_value: Object;
    l_index: INTEGER;
BEGIN
        l_localVisitedList := this.f_visitedList;
        l_size := jm_size_0__h__cBasicArrayList(l_localVisitedList);
        IF jr_exc # NIL THEN RETURN 0 END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN 0 END;
            l_value := jcast_Boolean(jm_get_1__hI__cBasicArrayList(this.f_visitedList, l_index));
            IF jr_exc # NIL THEN RETURN 0 END;
            IF (l_value = jgetf_FALSE__cBooleanFactory(this.f_booleanFactory)) THEN
                RETURN l_index;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN 0;
    RETURN 0;
END m_getFirstUnvisitedIndex_0__p_rI;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_getInPathButNotTracked_1__pO_rO*(l_pathList: Object): Object, EXTENSIBLE;
  VAR
    l_inPathButNotTrackedList: Object;
    l_localList: Object;
    l_size: INTEGER;
    l_geographicMapCellPosition: Object;
    l_index: INTEGER;
BEGIN
        l_inPathButNotTrackedList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_localList := this.f_list;
        l_size := jm_size_0__h__cBasicArrayList(l_pathList);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_geographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_pathList, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (~jm_contains_1__hO__cBasicArrayList(l_localList, l_geographicMapCellPosition)) THEN
                jm_add_1__hO__cBasicArrayList(l_inPathButNotTrackedList, l_geographicMapCellPosition);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_inPathButNotTrackedList;
    RETURN NIL;
END m_getInPathButNotTracked_1__pO_rO;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_isVisited_1__pO_rZ*(l_geographicMapCellPosition: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_index: INTEGER;
    l_value: Object;
BEGIN
        l_index := jm_indexOf_1__hO__cBasicArrayList(this.f_list, l_geographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_index # (-1)) THEN
            l_value := jcast_Boolean(jm_get_1__hI__cBasicArrayList(this.f_visitedList, l_index));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (l_value = jgetf_TRUE__cBooleanFactory(this.f_booleanFactory)) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isVisited_1__pO_rZ;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_visit_1__pO_rZ*(l_geographicMapCellPosition: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_index: INTEGER;
    l_value: Object;
    l_TRUE: Object;
BEGIN
        l_index := jm_indexOf_1__hO__cBasicArrayList(this.f_list, l_geographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN FALSE END;
        
        IF (l_index # (-1)) THEN
            l_value := jcast_Boolean(jm_get_1__hI__cBasicArrayList(this.f_visitedList, l_index));
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_TRUE := jgetf_TRUE__cBooleanFactory(this.f_booleanFactory);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (l_value # l_TRUE) THEN
                jm_set_2__hIO__cBasicArrayList(this.f_visitedList, l_index, l_TRUE);
                IF jr_exc # NIL THEN RETURN FALSE END;
                this.f_totalVisited := this.f_totalVisited + 1;
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_visit_1__pO_rZ;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_isAllVisited_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_totalVisited = (GeographicMapCellHistory__u_getSize_0__h(this.jself) - 1)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isAllVisited_0__p_rZ;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_isAllVisited2_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_totalVisited = GeographicMapCellHistory__u_getSize_0__h(this.jself)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isAllVisited2_0__p_rZ;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_isPortionVisited_1__pO_rZ*(l_basicDecimal: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_numberRequired: INTEGER;
    l_numberNotVisited: INTEGER;
BEGIN
        l_size := GeographicMapCellHistory__u_getSize_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_numberRequired := jr_idiv((jr_ishl(l_size, jm_getScaledFactor_0__h__cBasicDecimal(l_basicDecimal))), jr_l2i(jm_getUnscaled_0__h__cBasicDecimal(l_basicDecimal)));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_numberNotVisited := ((GeographicMapCellHistory__u_getSize_0__h(this.jself) - 1) - this.f_totalVisited);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((l_size - l_numberNotVisited) > l_numberRequired) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isPortionVisited_1__pO_rZ;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_reset_0__p_rV*(), EXTENSIBLE;
  VAR
    l_localVisitedList: Object;
    l_localFalseBoolean: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_localVisitedList := this.f_visitedList;
        l_localFalseBoolean := jgetf_FALSE__cBooleanFactory(this.f_booleanFactory);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_localVisitedList);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (l_size - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_set_2__hIO__cBasicArrayList(l_localVisitedList, l_index, l_localFalseBoolean);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalVisited := 0;
END m_reset_0__p_rV;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_paintNotVisitedRelativeToPoint_3__pOOO_rV*(l_graphics: Object; l_tiledLayer: Object; l_point: Object), EXTENSIBLE;
  VAR
    l_x: INTEGER;
    l_y: INTEGER;
    l_height: INTEGER;
BEGIN
        l_x := (jm_getX_0__h__cGPoint(l_point) - jm_getXP_0__h__cAllBinaryTiledLayer(l_tiledLayer));
        IF jr_exc # NIL THEN RETURN END;
        l_y := (jm_getY_0__h__cGPoint(l_point) - jm_getYP_0__h__cAllBinaryTiledLayer(l_tiledLayer));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_halfWidth = 0) THEN
            this.f_halfWidth := (jr_ishr(jm_stringWidth_1__hT__cFont(jm_getFont_0__h__cGraphics(l_graphics), this.f_MISSED_INFO), 1));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_height := (2 * this.f_fontHeight);
        IF jr_exc # NIL THEN RETURN END;
        jm_paintXY_3__hOII__cAnimation(this.f_animation, l_graphics, (l_x + this.f_halfWidth), (l_y + (l_height)));
        IF jr_exc # NIL THEN RETURN END;
END m_paintNotVisitedRelativeToPoint_3__pOOO_rV;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_paintNotVisited_2__pOO_rV*(l_graphics: Object; l_geographicMapInterface: Object), EXTENSIBLE;
  VAR
    l_localVisitedList: Object;
    l_size: INTEGER;
    l_geographicMapCellPosition: Object;
    l_isCellVisitedBoolean: Object;
    l_index: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    jres_N78461: Object;
    jexc_N78461: Object;
    jtbrk_N78461: BOOLEAN;
    jtcont_N78461: BOOLEAN;
  PROCEDURE jtry_N78461();
  BEGIN
            jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            jm_setColor_1__hI__cGraphics(l_graphics, this.f_RED);
            IF jr_exc # NIL THEN RETURN END;
            l_localVisitedList := this.f_visitedList;
            l_size := jm_size_0__h__cBasicArrayList(l_localVisitedList);
            IF jr_exc # NIL THEN RETURN END;
            
            
            l_index := l_size;
            WHILE (jr_predecI(l_index) >= 0) DO
                IF jr_exc # NIL THEN RETURN END;
                l_geographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_isCellVisitedBoolean := jcast_Boolean(jm_get_1__hI__cBasicArrayList(l_localVisitedList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                IF (~jm_booleanValue_0__h__cBoolean(l_isCellVisitedBoolean)) THEN
                    GeographicMapCellHistory__u_paintNotVisitedRelativeToPoint_3__hOOO(this.jself, l_graphics, jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface), jm_getPoint_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78461;
BEGIN
        jtbrk_N78461 := FALSE; jtcont_N78461 := FALSE; jres_N78461 := NIL;
        jtry_N78461(); jres_N78461 := jr_takeExc();
        IF jres_N78461 # NIL THEN
            jexc_N78461 := jr_excObj(jres_N78461);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78461) THEN
                l_e := jexc_N78461;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("paintNotVisited"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N78461);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_paintNotVisited_2__pOO_rV;
PROCEDURE (VAR this: GeographicMapCellHistoryDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(this.f_visitedList);
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalVisited := 0;
END m_init_0__p_rV;

