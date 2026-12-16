(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.platform*)

(*jclass BasicPlatormGeographicMapCellType extends Object*)
TYPE
  BasicPlatormGeographicMapCellType* = POINTER TO BasicPlatormGeographicMapCellTypeDesc;
  BasicPlatormGeographicMapCellTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_types*: JIntArray;
  END;
VAR
  BasicPlatormGeographicMapCellType__sinit: BOOLEAN;
PROCEDURE BasicPlatormGeographicMapCellType__clinit*();
BEGIN
    IF BasicPlatormGeographicMapCellType__sinit THEN RETURN END;
    BasicPlatormGeographicMapCellType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicPlatormGeographicMapCellType__clinit;
PROCEDURE BasicPlatormGeographicMapCellType__initFields*(this: BasicPlatormGeographicMapCellType);
BEGIN
END BasicPlatormGeographicMapCellType__initFields;
PROCEDURE BasicPlatormGeographicMapCellType__s_createType_1__pI*(l_type: INTEGER): Object;
  VAR
    l_types_j1: Object;
    l_basicPlatormGeographicMapCellType: Object;
BEGIN
    BasicPlatormGeographicMapCellType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_types_j1 := BasicArrayListS__new_1__hI(1);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_types_j1, jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), l_type));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_basicPlatormGeographicMapCellType := BasicPlatormGeographicMapCellType__new_1__hO(l_types_j1);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_basicPlatormGeographicMapCellType;
    RETURN NIL;
END BasicPlatormGeographicMapCellType__s_createType_1__pI;
PROCEDURE BasicPlatormGeographicMapCellType__init_1__pO*(this: BasicPlatormGeographicMapCellType; l_types_j1: Object);
  VAR
    l_size: INTEGER;
    l_typeArray: JIntArray;
    l_typeAsInteger: Object;
    l_type: INTEGER;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicPlatormGeographicMapCellType__initFields(this);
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
            GeographicMapCellType__new_2__hII(l_type, 0);
            IF jr_exc # NIL THEN RETURN END;
            l_typeArray.a[l_index] := l_type;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_types := l_typeArray;
END BasicPlatormGeographicMapCellType__init_1__pO;
PROCEDURE BasicPlatormGeographicMapCellType__new_1__pO*(l_types_j1: Object): Object;
  VAR this: BasicPlatormGeographicMapCellType;
BEGIN
    BasicPlatormGeographicMapCellType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicPlatormGeographicMapCellType__init_1__pO(this, l_types_j1);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicPlatormGeographicMapCellType__new_1__pO;
PROCEDURE (VAR this: BasicPlatormGeographicMapCellTypeDesc) m_isType_1__pO_rZ*(l_type_j1: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN BasicPlatormGeographicMapCellType__u_hasType_1__hI(this.jself, jm_getType_0__h__cGeographicMapCellType(l_type_j1));
    RETURN FALSE;
END m_isType_1__pO_rZ;
PROCEDURE (VAR this: BasicPlatormGeographicMapCellTypeDesc) m_hasType_1__pI_rZ*(l_type: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(BasicPlatormGeographicMapCellType__uget_types(this.jself));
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

