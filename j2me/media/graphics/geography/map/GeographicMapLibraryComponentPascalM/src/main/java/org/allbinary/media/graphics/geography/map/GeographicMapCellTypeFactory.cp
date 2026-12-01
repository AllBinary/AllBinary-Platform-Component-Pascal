(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass GeographicMapCellTypeFactory extends Object*)
TYPE
  GeographicMapCellTypeFactory* = POINTER TO GeographicMapCellTypeFactoryDesc;
  GeographicMapCellTypeFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_geographicMapCellTypeArray*: JObjArray;
  END;
VAR
  GeographicMapCellTypeFactory__sinit: BOOLEAN;
  GeographicMapCellTypeFactory__sv_instance*: Object;
PROCEDURE GeographicMapCellTypeFactory__sget_instance*(): Object; BEGIN GeographicMapCellTypeFactory__clinit(); RETURN GeographicMapCellTypeFactory__sv_instance END GeographicMapCellTypeFactory__sget_instance;
PROCEDURE GeographicMapCellTypeFactory__sset_instance*(v: Object): Object; BEGIN GeographicMapCellTypeFactory__clinit(); GeographicMapCellTypeFactory__sv_instance := v; RETURN v END GeographicMapCellTypeFactory__sset_instance;
PROCEDURE GeographicMapCellTypeFactory__clinit*();
BEGIN
    IF GeographicMapCellTypeFactory__sinit THEN RETURN END;
    GeographicMapCellTypeFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellTypeFactory__sv_instance := GeographicMapCellTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellTypeFactory__clinit;
PROCEDURE GeographicMapCellTypeFactory__initFields*(this: GeographicMapCellTypeFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_geographicMapCellTypeArray := jr_newObjArray(512);
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellTypeFactory__initFields;
PROCEDURE GeographicMapCellTypeFactory__init_0__p*(this: GeographicMapCellTypeFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellTypeFactory__init_0__p;
PROCEDURE GeographicMapCellTypeFactory__new_0__p*(): Object;
  VAR this: GeographicMapCellTypeFactory;
BEGIN
    GeographicMapCellTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapCellTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapCellTypeFactory__new_0__p;
PROCEDURE GeographicMapCellTypeFactory__s_getInstance_0__p*(): Object;
BEGIN
    GeographicMapCellTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GeographicMapCellTypeFactory__sget_instance();
    RETURN NIL;
END GeographicMapCellTypeFactory__s_getInstance_0__p;
PROCEDURE (VAR this: GeographicMapCellTypeFactoryDesc) m_get_1__pI_rO*(l_type: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_geographicMapCellTypeArray.a[l_type];
    RETURN NIL;
END m_get_1__pI_rO;
PROCEDURE (VAR this: GeographicMapCellTypeFactoryDesc) m_getGeographicMapCellTypeArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_geographicMapCellTypeArray;
    RETURN NIL;
END m_getGeographicMapCellTypeArray_0__p_rAO;
PROCEDURE (VAR this: GeographicMapCellTypeFactoryDesc) m_getStartType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getStartType_0__p_rI;
PROCEDURE (VAR this: GeographicMapCellTypeFactoryDesc) m_getEndType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getEndType_0__p_rI;
PROCEDURE (VAR this: GeographicMapCellTypeFactoryDesc) m_getEmptyType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getEmptyType_0__p_rI;
PROCEDURE (VAR this: GeographicMapCellTypeFactoryDesc) m_isPath_1__pO_rZ*(l_cellType: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isPath_1__pO_rZ;

