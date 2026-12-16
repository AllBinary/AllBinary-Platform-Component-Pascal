(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.topview*)

(*jclass BasicTopViewGeographicMapCellType extends Object*)
TYPE
  BasicTopViewGeographicMapCellType* = POINTER TO BasicTopViewGeographicMapCellTypeDesc;
  BasicTopViewGeographicMapCellTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_name*: Object;
    f_cost*: INTEGER;
    f_types*: JIntArray;
  END;
VAR
  BasicTopViewGeographicMapCellType__sinit: BOOLEAN;
PROCEDURE BasicTopViewGeographicMapCellType__clinit*();
BEGIN
    IF BasicTopViewGeographicMapCellType__sinit THEN RETURN END;
    BasicTopViewGeographicMapCellType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicTopViewGeographicMapCellType__clinit;
PROCEDURE BasicTopViewGeographicMapCellType__initFields*(this: BasicTopViewGeographicMapCellType);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicTopViewGeographicMapCellType__initFields;
PROCEDURE BasicTopViewGeographicMapCellType__s_createType_3__pTII*(l_name: Object; l_type: INTEGER; l_cost: INTEGER): Object;
  VAR
    l_types_j1: Object;
BEGIN
    BasicTopViewGeographicMapCellType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_types_j1 := BasicArrayListS__new_1__hI(1);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hI__cBasicArrayList(l_types_j1, l_type);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicTopViewGeographicMapCellType__new_3__hTOI(l_name, l_types_j1, l_cost);
    RETURN NIL;
END BasicTopViewGeographicMapCellType__s_createType_3__pTII;
PROCEDURE BasicTopViewGeographicMapCellType__init_3__pTOI*(this: BasicTopViewGeographicMapCellType; l_name: Object; l_types_j1: Object; l_cost: INTEGER);
  VAR
    l_size: INTEGER;
    l_typeArray: JIntArray;
    l_typeAsInteger: Object;
    l_type: INTEGER;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicTopViewGeographicMapCellType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_types_j1);
        IF jr_exc # NIL THEN RETURN END;
        l_typeArray := jr_newIntArray(l_size);
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_typeAsInteger := (jcast_Integer(jm_get_1__hI__cBasicArrayList(l_types_j1, l_index)));
            IF jr_exc # NIL THEN RETURN END;
            l_type := jm_intValue_0__h__cInteger(l_typeAsInteger);
            IF jr_exc # NIL THEN RETURN END;
            IF (jr_elemObjArray(jm_getGeographicMapCellTypeArray_0__h__cGeographicMapCellTypeFactory(GeographicMapCellTypeFactory__s_getInstance_0__h()), l_type) = NIL) THEN
                RaceTrackGeographicMapCellType__new_4__hTIII(l_name, l_type, l_cost, 0);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_typeArray.a[l_index] := l_type;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_cost := l_cost;
        this.f_types := l_typeArray;
END BasicTopViewGeographicMapCellType__init_3__pTOI;
PROCEDURE BasicTopViewGeographicMapCellType__new_3__pTOI*(l_name: Object; l_types_j1: Object; l_cost: INTEGER): Object;
  VAR this: BasicTopViewGeographicMapCellType;
BEGIN
    BasicTopViewGeographicMapCellType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicTopViewGeographicMapCellType__init_3__pTOI(this, l_name, l_types_j1, l_cost);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTopViewGeographicMapCellType__new_3__pTOI;
PROCEDURE (VAR this: BasicTopViewGeographicMapCellTypeDesc) m_isType_1__pO_rZ*(l_type_j1: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN BasicTopViewGeographicMapCellType__u_hasType_1__hI(this.jself, jm_getType_0__h__cGeographicMapCellType(l_type_j1));
    RETURN FALSE;
END m_isType_1__pO_rZ;
PROCEDURE (VAR this: BasicTopViewGeographicMapCellTypeDesc) m_hasType_1__pI_rZ*(l_type: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(this.f_types);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (this.f_types.a[l_index] = l_type) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_hasType_1__pI_rZ;
PROCEDURE (VAR this: BasicTopViewGeographicMapCellTypeDesc) m_getTypes_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN this.f_types;
    RETURN NIL;
END m_getTypes_0__p_rAI;
PROCEDURE (VAR this: BasicTopViewGeographicMapCellTypeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringMaker: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_stringMaker := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(this.f_types);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(l_stringMaker, this.f_types.a[l_index]), jgetf_COMMA__cCommonSeps(CommonSeps__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringMaker);
    RETURN NIL;
END m_toString_0__p_rT;

