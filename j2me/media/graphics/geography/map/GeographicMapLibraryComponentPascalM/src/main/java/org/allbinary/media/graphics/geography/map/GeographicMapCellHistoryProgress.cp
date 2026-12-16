(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass GeographicMapCellHistoryProgress extends GeographicMapCellHistoryProgressBase*)
TYPE
  GeographicMapCellHistoryProgress* = POINTER TO GeographicMapCellHistoryProgressDesc;
  GeographicMapCellHistoryProgressDesc* = EXTENSIBLE RECORD (GeographicMapCellHistoryProgressBaseDesc)
    f_totalVisitedArray*: JIntArray;
    f_geographicMapCellHistoryArray*: JObjArray;
  END;
VAR
  GeographicMapCellHistoryProgress__sinit: BOOLEAN;
PROCEDURE GeographicMapCellHistoryProgress__clinit*();
BEGIN
    IF GeographicMapCellHistoryProgress__sinit THEN RETURN END;
    GeographicMapCellHistoryProgress__sinit := TRUE;
    GeographicMapCellHistoryProgressBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellHistoryProgress__clinit;
PROCEDURE GeographicMapCellHistoryProgress__initFields*(this: GeographicMapCellHistoryProgress);
BEGIN
    this.f_totalVisitedArray := jgetf_NULL_INT_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_geographicMapCellHistoryArray := GeographicMapCellHistory__sget_NULL_GEOGRPAHIC_MAP_HISTORY_ARRAY();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellHistoryProgress__initFields;
PROCEDURE GeographicMapCellHistoryProgress__init_1__pAO*(this: GeographicMapCellHistoryProgress; l_geographicMapCellHistoryArray: JObjArray);
BEGIN
    GeographicMapCellHistoryProgressBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellHistoryProgress__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_geographicMapCellHistoryArray := l_geographicMapCellHistoryArray;
        GeographicMapCellHistoryProgress__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellHistoryProgress__init_1__pAO;
PROCEDURE GeographicMapCellHistoryProgress__new_1__pAO*(l_geographicMapCellHistoryArray: JObjArray): Object;
  VAR this: GeographicMapCellHistoryProgress;
BEGIN
    GeographicMapCellHistoryProgress__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapCellHistoryProgress__init_1__pAO(this, l_geographicMapCellHistoryArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapCellHistoryProgress__new_1__pAO;
PROCEDURE (VAR this: GeographicMapCellHistoryProgressDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_totalVisitedArray := jr_newIntArray(jr_alen(this.f_geographicMapCellHistoryArray));
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: GeographicMapCellHistoryProgressDesc) m_isAnyProgress_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_isProgressing: BOOLEAN;
    l_size: INTEGER;
    l_currentTotalVisited: INTEGER;
    l_totalVisited: INTEGER;
    l_index: INTEGER;
BEGIN
        l_isProgressing := FALSE;
        l_size := jr_alen(this.f_geographicMapCellHistoryArray);
        IF jr_exc # NIL THEN RETURN FALSE END;
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_totalVisited := jm_getTotalVisited_0__h__cGeographicMapCellHistory(this.f_geographicMapCellHistoryArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_currentTotalVisited := this.f_totalVisitedArray.a[l_index];
            IF (l_currentTotalVisited < l_totalVisited) THEN
                l_isProgressing := TRUE;
                this.f_totalVisitedArray.a[l_index] := l_totalVisited;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN l_isProgressing;
    RETURN FALSE;
END m_isAnyProgress_0__p_rZ;

