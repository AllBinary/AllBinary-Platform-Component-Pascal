(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.persistance*)

(*jclass NullRecordComparator extends Object implements RecordComparator*)
TYPE
  NullRecordComparator* = POINTER TO NullRecordComparatorDesc;
  NullRecordComparatorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullRecordComparator__sinit: BOOLEAN;
  NullRecordComparator__sv_NULL_RECORD_COMPARATOR*: Object;
PROCEDURE NullRecordComparator__sget_NULL_RECORD_COMPARATOR*(): Object; BEGIN NullRecordComparator__clinit(); RETURN NullRecordComparator__sv_NULL_RECORD_COMPARATOR END NullRecordComparator__sget_NULL_RECORD_COMPARATOR;
PROCEDURE NullRecordComparator__sset_NULL_RECORD_COMPARATOR*(v: Object): Object; BEGIN NullRecordComparator__clinit(); NullRecordComparator__sv_NULL_RECORD_COMPARATOR := v; RETURN v END NullRecordComparator__sset_NULL_RECORD_COMPARATOR;
PROCEDURE NullRecordComparator__clinit*();
BEGIN
    IF NullRecordComparator__sinit THEN RETURN END;
    NullRecordComparator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullRecordComparator__sv_NULL_RECORD_COMPARATOR := NullRecordComparator__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullRecordComparator__clinit;
PROCEDURE NullRecordComparator__initFields*(this: NullRecordComparator);
BEGIN
END NullRecordComparator__initFields;
PROCEDURE NullRecordComparator__init_0__p*(this: NullRecordComparator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullRecordComparator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullRecordComparator__init_0__p;
PROCEDURE NullRecordComparator__new_0__p*(): Object;
  VAR this: NullRecordComparator;
BEGIN
    NullRecordComparator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullRecordComparator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullRecordComparator__new_0__p;
PROCEDURE (VAR this: NullRecordComparatorDesc) m_compare_2__pABAB_rI*(l_rec1: JIntArray; l_rec2: JIntArray): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_compare_2__pABAB_rI;

