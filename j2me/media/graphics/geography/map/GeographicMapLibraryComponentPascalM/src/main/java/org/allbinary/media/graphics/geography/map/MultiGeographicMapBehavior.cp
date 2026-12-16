(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass MultiGeographicMapBehavior extends Object*)
TYPE
  MultiGeographicMapBehavior* = POINTER TO MultiGeographicMapBehaviorDesc;
  MultiGeographicMapBehaviorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MultiGeographicMapBehavior__sinit: BOOLEAN;
PROCEDURE MultiGeographicMapBehavior__clinit*();
BEGIN
    IF MultiGeographicMapBehavior__sinit THEN RETURN END;
    MultiGeographicMapBehavior__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MultiGeographicMapBehavior__clinit;
PROCEDURE MultiGeographicMapBehavior__initFields*(this: MultiGeographicMapBehavior);
BEGIN
END MultiGeographicMapBehavior__initFields;
PROCEDURE MultiGeographicMapBehavior__init_0__p*(this: MultiGeographicMapBehavior);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MultiGeographicMapBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MultiGeographicMapBehavior__init_0__p;
PROCEDURE MultiGeographicMapBehavior__new_0__p*(): Object;
  VAR this: MultiGeographicMapBehavior;
BEGIN
    MultiGeographicMapBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MultiGeographicMapBehavior__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultiGeographicMapBehavior__new_0__p;
PROCEDURE (VAR this: MultiGeographicMapBehaviorDesc) m_getCellTypeAt_3__pAOAOO_rAO*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray; l_geographicMapCellPosition: Object): JObjArray, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_cellType: Object;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(l_geographicMapInterfaceArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_cellType := GeographicMapCellType__sget_NULL_GEOGRAPHIC_MAP_CELL_TYPE();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := l_size;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_cellType := jm_getCellTypeAt_1__hO__cBasicGeographicMap(l_geographicMapInterfaceArray.a[l_index], l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_geographicMapCellTypeArray.a[l_index] := l_cellType;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_geographicMapCellTypeArray;
    RETURN NIL;
END m_getCellTypeAt_3__pAOAOO_rAO;

