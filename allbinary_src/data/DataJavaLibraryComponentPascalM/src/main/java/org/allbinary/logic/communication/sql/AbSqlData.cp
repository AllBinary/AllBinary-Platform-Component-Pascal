(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.sql*)

(*jclass AbSqlData extends Object*)
TYPE
  AbSqlData* = POINTER TO AbSqlDataDesc;
  AbSqlDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AbSqlData__sinit: BOOLEAN;
  AbSqlData__sv_ANYSINGLECHARACTERMATCH*: Object;
  AbSqlData__sv_ANYMULTICHARACTERMATCH*: Object;
  AbSqlData__sv_MAXNUM*: INTEGER;
  AbSqlData__sv_MINSTRING*: INTEGER;
  AbSqlData__sv_MAXSTRING*: INTEGER;
  AbSqlData__sv_MAXBLOB*: INTEGER;
PROCEDURE AbSqlData__sget_ANYSINGLECHARACTERMATCH*(): Object; BEGIN AbSqlData__clinit(); RETURN AbSqlData__sv_ANYSINGLECHARACTERMATCH END AbSqlData__sget_ANYSINGLECHARACTERMATCH;
PROCEDURE AbSqlData__sset_ANYSINGLECHARACTERMATCH*(v: Object): Object; BEGIN AbSqlData__clinit(); AbSqlData__sv_ANYSINGLECHARACTERMATCH := v; RETURN v END AbSqlData__sset_ANYSINGLECHARACTERMATCH;
PROCEDURE AbSqlData__sget_ANYMULTICHARACTERMATCH*(): Object; BEGIN AbSqlData__clinit(); RETURN AbSqlData__sv_ANYMULTICHARACTERMATCH END AbSqlData__sget_ANYMULTICHARACTERMATCH;
PROCEDURE AbSqlData__sset_ANYMULTICHARACTERMATCH*(v: Object): Object; BEGIN AbSqlData__clinit(); AbSqlData__sv_ANYMULTICHARACTERMATCH := v; RETURN v END AbSqlData__sset_ANYMULTICHARACTERMATCH;
PROCEDURE AbSqlData__sget_MAXNUM*(): INTEGER; BEGIN AbSqlData__clinit(); RETURN AbSqlData__sv_MAXNUM END AbSqlData__sget_MAXNUM;
PROCEDURE AbSqlData__sset_MAXNUM*(v: INTEGER): INTEGER; BEGIN AbSqlData__clinit(); AbSqlData__sv_MAXNUM := v; RETURN v END AbSqlData__sset_MAXNUM;
PROCEDURE AbSqlData__sget_MINSTRING*(): INTEGER; BEGIN AbSqlData__clinit(); RETURN AbSqlData__sv_MINSTRING END AbSqlData__sget_MINSTRING;
PROCEDURE AbSqlData__sset_MINSTRING*(v: INTEGER): INTEGER; BEGIN AbSqlData__clinit(); AbSqlData__sv_MINSTRING := v; RETURN v END AbSqlData__sset_MINSTRING;
PROCEDURE AbSqlData__sget_MAXSTRING*(): INTEGER; BEGIN AbSqlData__clinit(); RETURN AbSqlData__sv_MAXSTRING END AbSqlData__sget_MAXSTRING;
PROCEDURE AbSqlData__sset_MAXSTRING*(v: INTEGER): INTEGER; BEGIN AbSqlData__clinit(); AbSqlData__sv_MAXSTRING := v; RETURN v END AbSqlData__sset_MAXSTRING;
PROCEDURE AbSqlData__sget_MAXBLOB*(): INTEGER; BEGIN AbSqlData__clinit(); RETURN AbSqlData__sv_MAXBLOB END AbSqlData__sget_MAXBLOB;
PROCEDURE AbSqlData__sset_MAXBLOB*(v: INTEGER): INTEGER; BEGIN AbSqlData__clinit(); AbSqlData__sv_MAXBLOB := v; RETURN v END AbSqlData__sset_MAXBLOB;
PROCEDURE AbSqlData__clinit*();
BEGIN
    IF AbSqlData__sinit THEN RETURN END;
    AbSqlData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbSqlData__sv_ANYSINGLECHARACTERMATCH := jr_str("_");
    IF jr_exc # NIL THEN RETURN END;
    AbSqlData__sv_ANYMULTICHARACTERMATCH := jr_str("%");
    IF jr_exc # NIL THEN RETURN END;
    AbSqlData__sv_MAXNUM := 19;
    AbSqlData__sv_MINSTRING := 1;
    AbSqlData__sv_MAXSTRING := 255;
    AbSqlData__sv_MAXBLOB := 32000;
END AbSqlData__clinit;
PROCEDURE AbSqlData__initFields*(this: AbSqlData);
BEGIN
END AbSqlData__initFields;
PROCEDURE AbSqlData__init_0__p*(this: AbSqlData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbSqlData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbSqlData__init_0__p;
PROCEDURE AbSqlData__new_0__p*(): Object;
  VAR this: AbSqlData;
BEGIN
    AbSqlData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbSqlData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbSqlData__new_0__p;

