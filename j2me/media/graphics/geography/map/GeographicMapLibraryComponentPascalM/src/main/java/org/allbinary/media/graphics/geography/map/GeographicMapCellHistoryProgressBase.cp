(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass GeographicMapCellHistoryProgressBase extends Object*)
TYPE
  GeographicMapCellHistoryProgressBase* = POINTER TO GeographicMapCellHistoryProgressBaseDesc;
  GeographicMapCellHistoryProgressBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GeographicMapCellHistoryProgressBase__sinit: BOOLEAN;
  GeographicMapCellHistoryProgressBase__sv_instance*: Object;
PROCEDURE GeographicMapCellHistoryProgressBase__sget_instance*(): Object; BEGIN GeographicMapCellHistoryProgressBase__clinit(); RETURN GeographicMapCellHistoryProgressBase__sv_instance END GeographicMapCellHistoryProgressBase__sget_instance;
PROCEDURE GeographicMapCellHistoryProgressBase__sset_instance*(v: Object): Object; BEGIN GeographicMapCellHistoryProgressBase__clinit(); GeographicMapCellHistoryProgressBase__sv_instance := v; RETURN v END GeographicMapCellHistoryProgressBase__sset_instance;
PROCEDURE GeographicMapCellHistoryProgressBase__clinit*();
BEGIN
    IF GeographicMapCellHistoryProgressBase__sinit THEN RETURN END;
    GeographicMapCellHistoryProgressBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellHistoryProgressBase__sv_instance := GeographicMapCellHistoryProgressBase__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellHistoryProgressBase__clinit;
PROCEDURE GeographicMapCellHistoryProgressBase__initFields*(this: GeographicMapCellHistoryProgressBase);
BEGIN
END GeographicMapCellHistoryProgressBase__initFields;
PROCEDURE GeographicMapCellHistoryProgressBase__s_getInstance_0__p*(): Object;
BEGIN
    GeographicMapCellHistoryProgressBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GeographicMapCellHistoryProgressBase__sget_instance();
    RETURN NIL;
END GeographicMapCellHistoryProgressBase__s_getInstance_0__p;
PROCEDURE GeographicMapCellHistoryProgressBase__init_0__p*(this: GeographicMapCellHistoryProgressBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellHistoryProgressBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellHistoryProgressBase__init_0__p;
PROCEDURE GeographicMapCellHistoryProgressBase__new_0__p*(): Object;
  VAR this: GeographicMapCellHistoryProgressBase;
BEGIN
    GeographicMapCellHistoryProgressBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapCellHistoryProgressBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapCellHistoryProgressBase__new_0__p;
PROCEDURE (VAR this: GeographicMapCellHistoryProgressBaseDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: GeographicMapCellHistoryProgressBaseDesc) m_isAnyProgress_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isAnyProgress_0__p_rZ;

