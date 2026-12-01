(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass GeographicMapCellType extends Object*)
TYPE
  GeographicMapCellType* = POINTER TO GeographicMapCellTypeDesc;
  GeographicMapCellTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_type*: INTEGER;
  END;
VAR
  GeographicMapCellType__sinit: BOOLEAN;
  GeographicMapCellType__sv_NULL_GEOGRAPHIC_MAP_CELL_TYPE_ARRAY*: JObjArray;
  GeographicMapCellType__sv_NULL_GEOGRAPHIC_MAP_CELL_TYPE*: Object;
PROCEDURE GeographicMapCellType__sget_NULL_GEOGRAPHIC_MAP_CELL_TYPE_ARRAY*(): JObjArray; BEGIN GeographicMapCellType__clinit(); RETURN GeographicMapCellType__sv_NULL_GEOGRAPHIC_MAP_CELL_TYPE_ARRAY END GeographicMapCellType__sget_NULL_GEOGRAPHIC_MAP_CELL_TYPE_ARRAY;
PROCEDURE GeographicMapCellType__sset_NULL_GEOGRAPHIC_MAP_CELL_TYPE_ARRAY*(v: JObjArray): JObjArray; BEGIN GeographicMapCellType__clinit(); GeographicMapCellType__sv_NULL_GEOGRAPHIC_MAP_CELL_TYPE_ARRAY := v; RETURN v END GeographicMapCellType__sset_NULL_GEOGRAPHIC_MAP_CELL_TYPE_ARRAY;
PROCEDURE GeographicMapCellType__sget_NULL_GEOGRAPHIC_MAP_CELL_TYPE*(): Object; BEGIN GeographicMapCellType__clinit(); RETURN GeographicMapCellType__sv_NULL_GEOGRAPHIC_MAP_CELL_TYPE END GeographicMapCellType__sget_NULL_GEOGRAPHIC_MAP_CELL_TYPE;
PROCEDURE GeographicMapCellType__sset_NULL_GEOGRAPHIC_MAP_CELL_TYPE*(v: Object): Object; BEGIN GeographicMapCellType__clinit(); GeographicMapCellType__sv_NULL_GEOGRAPHIC_MAP_CELL_TYPE := v; RETURN v END GeographicMapCellType__sset_NULL_GEOGRAPHIC_MAP_CELL_TYPE;
PROCEDURE GeographicMapCellType__clinit*();
BEGIN
    IF GeographicMapCellType__sinit THEN RETURN END;
    GeographicMapCellType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellType__sv_NULL_GEOGRAPHIC_MAP_CELL_TYPE_ARRAY := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellType__sv_NULL_GEOGRAPHIC_MAP_CELL_TYPE := GeographicMapCellType__new_2__hII(Integer__sget_MIN_VALUE(), 0);
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellType__clinit;
PROCEDURE GeographicMapCellType__initFields*(this: GeographicMapCellType);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellType__initFields;
PROCEDURE GeographicMapCellType__init_2__pII*(this: GeographicMapCellType; l_type: INTEGER; l_reset: INTEGER);
  VAR
    l_geographicMapCellTypeFactory: Object;
    l_geographicMapCellTypeArray: JObjArray;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_type := l_type;
        IF (l_type # Integer__sget_MIN_VALUE()) THEN
            l_geographicMapCellTypeFactory := GeographicMapCellTypeFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapCellTypeArray := jm_getGeographicMapCellTypeArray_0__h__cGeographicMapCellTypeFactory(l_geographicMapCellTypeFactory);
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_geographicMapCellTypeArray.a[l_type] = NIL) OR (l_reset = 1)) THEN
                l_geographicMapCellTypeArray.a[l_type] := this;
            ELSE
                IF (l_reset # (-1)) THEN
                    jr_throw(RuntimeException__new_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellType__init_2__pII;
PROCEDURE GeographicMapCellType__new_2__pII*(l_type: INTEGER; l_reset: INTEGER): Object;
  VAR this: GeographicMapCellType;
BEGIN
    GeographicMapCellType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapCellType__init_2__pII(this, l_type, l_reset);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapCellType__new_2__pII;
PROCEDURE (VAR this: GeographicMapCellTypeDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_type;
    RETURN 0;
END m_getType_0__p_rI;
PROCEDURE (VAR this: GeographicMapCellTypeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cInteger(jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), this.f_type));
    RETURN NIL;
END m_toString_0__p_rT;

