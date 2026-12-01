(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.entry*)

(*jclass EntryData extends Object*)
TYPE
  EntryData* = POINTER TO EntryDataDesc;
  EntryDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ID*: Object;
    f_ENCRYPTION*: Object;
    f_TIMECREATED*: Object;
    f_LASTMODIFIED*: Object;
    f_DEFAULT*: Object;
    f_SPECIAL*: Object;
    f_ENABLE*: Object;
    f_YES*: Object;
    f_NO*: Object;
  END;
VAR
  EntryData__sinit: BOOLEAN;
  EntryData__sv_instance*: Object;
PROCEDURE EntryData__sget_instance*(): Object; BEGIN EntryData__clinit(); RETURN EntryData__sv_instance END EntryData__sget_instance;
PROCEDURE EntryData__sset_instance*(v: Object): Object; BEGIN EntryData__clinit(); EntryData__sv_instance := v; RETURN v END EntryData__sset_instance;
PROCEDURE EntryData__clinit*();
BEGIN
    IF EntryData__sinit THEN RETURN END;
    EntryData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    EntryData__sv_instance := EntryData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EntryData__clinit;
PROCEDURE EntryData__initFields*(this: EntryData);
BEGIN
    this.f_ID := jr_str("ENTRY_ID");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENCRYPTION := jr_str("ENTRY_ENCRYPTION");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TIMECREATED := jr_str("ENTRY_TIMECREATED");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LASTMODIFIED := jr_str("ENTRY_LASTMODIFIED");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DEFAULT := jr_str("ENTRY_DEFAULT");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SPECIAL := jr_str("ENTRY_SPECIAL");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENABLE := jr_str("ENTRY_ENABLE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_YES := jr_str("Yes");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO := jr_str("No");
    IF jr_exc # NIL THEN RETURN END;
END EntryData__initFields;
PROCEDURE EntryData__s_getInstance_0__p*(): Object;
BEGIN
    EntryData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN EntryData__sget_instance();
    RETURN NIL;
END EntryData__s_getInstance_0__p;
PROCEDURE EntryData__init_0__p*(this: EntryData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EntryData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END EntryData__init_0__p;
PROCEDURE EntryData__new_0__p*(): Object;
  VAR this: EntryData;
BEGIN
    EntryData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EntryData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EntryData__new_0__p;

