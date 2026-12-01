(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.number*)

(*jclass LongData extends Object*)
TYPE
  LongData* = POINTER TO LongDataDesc;
  LongDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LongData__sinit: BOOLEAN;
  LongData__sv_MAX_LONG_LENGTH*: INTEGER;
PROCEDURE LongData__sget_MAX_LONG_LENGTH*(): INTEGER; BEGIN LongData__clinit(); RETURN LongData__sv_MAX_LONG_LENGTH END LongData__sget_MAX_LONG_LENGTH;
PROCEDURE LongData__sset_MAX_LONG_LENGTH*(v: INTEGER): INTEGER; BEGIN LongData__clinit(); LongData__sv_MAX_LONG_LENGTH := v; RETURN v END LongData__sset_MAX_LONG_LENGTH;
PROCEDURE LongData__clinit*();
BEGIN
    IF LongData__sinit THEN RETURN END;
    LongData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LongData__sv_MAX_LONG_LENGTH := jm_length_0__h__cString(jm_toString_0__h__cLong(Long__new_1__hJ(Long__sget_MAX_VALUE())));
    IF jr_exc # NIL THEN RETURN END;
END LongData__clinit;
PROCEDURE LongData__initFields*(this: LongData);
BEGIN
END LongData__initFields;
PROCEDURE LongData__init_0__p*(this: LongData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LongData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LongData__init_0__p;
PROCEDURE LongData__new_0__p*(): Object;
  VAR this: LongData;
BEGIN
    LongData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LongData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LongData__new_0__p;

