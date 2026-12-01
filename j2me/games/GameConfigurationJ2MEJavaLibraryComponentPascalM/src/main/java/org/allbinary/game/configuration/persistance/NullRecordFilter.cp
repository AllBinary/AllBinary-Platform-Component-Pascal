(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.persistance*)

(*jclass NullRecordFilter extends Object implements RecordFilter*)
TYPE
  NullRecordFilter* = POINTER TO NullRecordFilterDesc;
  NullRecordFilterDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullRecordFilter__sinit: BOOLEAN;
  NullRecordFilter__sv_NULL_RECORD_FILTER*: Object;
PROCEDURE NullRecordFilter__sget_NULL_RECORD_FILTER*(): Object; BEGIN NullRecordFilter__clinit(); RETURN NullRecordFilter__sv_NULL_RECORD_FILTER END NullRecordFilter__sget_NULL_RECORD_FILTER;
PROCEDURE NullRecordFilter__sset_NULL_RECORD_FILTER*(v: Object): Object; BEGIN NullRecordFilter__clinit(); NullRecordFilter__sv_NULL_RECORD_FILTER := v; RETURN v END NullRecordFilter__sset_NULL_RECORD_FILTER;
PROCEDURE NullRecordFilter__clinit*();
BEGIN
    IF NullRecordFilter__sinit THEN RETURN END;
    NullRecordFilter__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullRecordFilter__sv_NULL_RECORD_FILTER := NullRecordFilter__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullRecordFilter__clinit;
PROCEDURE NullRecordFilter__initFields*(this: NullRecordFilter);
BEGIN
END NullRecordFilter__initFields;
PROCEDURE NullRecordFilter__init_0__p*(this: NullRecordFilter);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullRecordFilter__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullRecordFilter__init_0__p;
PROCEDURE NullRecordFilter__new_0__p*(): Object;
  VAR this: NullRecordFilter;
BEGIN
    NullRecordFilter__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullRecordFilter__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullRecordFilter__new_0__p;
PROCEDURE (VAR this: NullRecordFilterDesc) m_matches_1__pAB_rZ*(l_candidate: JIntArray): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_matches_1__pAB_rZ;

