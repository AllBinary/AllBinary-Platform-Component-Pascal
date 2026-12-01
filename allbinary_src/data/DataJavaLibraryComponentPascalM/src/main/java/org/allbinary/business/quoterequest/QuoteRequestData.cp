(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.quoterequest*)

(*jclass QuoteRequestData extends Object*)
TYPE
  QuoteRequestData* = POINTER TO QuoteRequestDataDesc;
  QuoteRequestDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ID*: Object;
    f_PROJECT_INFO*: Object;
    f_CUSTOMER_COMMENTS*: Object;
    f_BUDGET*: Object;
    f_TIMEFRAME*: Object;
    f_COMMENTS*: Object;
  END;
VAR
  QuoteRequestData__sinit: BOOLEAN;
  QuoteRequestData__sv_instance*: Object;
PROCEDURE QuoteRequestData__sget_instance*(): Object; BEGIN QuoteRequestData__clinit(); RETURN QuoteRequestData__sv_instance END QuoteRequestData__sget_instance;
PROCEDURE QuoteRequestData__sset_instance*(v: Object): Object; BEGIN QuoteRequestData__clinit(); QuoteRequestData__sv_instance := v; RETURN v END QuoteRequestData__sset_instance;
PROCEDURE QuoteRequestData__clinit*();
BEGIN
    IF QuoteRequestData__sinit THEN RETURN END;
    QuoteRequestData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    QuoteRequestData__sv_instance := QuoteRequestData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestData__clinit;
PROCEDURE QuoteRequestData__initFields*(this: QuoteRequestData);
BEGIN
    this.f_ID := jr_str("QUOTEREQUEST_ID");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PROJECT_INFO := jr_str("QUOTEREQUEST_PROJECT_INFO");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CUSTOMER_COMMENTS := jr_str("QUOTEREQUEST_CUSTOMER_COMMENTS");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BUDGET := jr_str("QUOTEREQUEST_BUDGET");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TIMEFRAME := jr_str("QUOTEREQUEST_TIMEFRAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COMMENTS := jr_str("QUOTEREQUEST_COMMENTS");
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestData__initFields;
PROCEDURE QuoteRequestData__s_getInstance_0__p*(): Object;
BEGIN
    QuoteRequestData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN QuoteRequestData__sget_instance();
    RETURN NIL;
END QuoteRequestData__s_getInstance_0__p;
PROCEDURE QuoteRequestData__init_0__p*(this: QuoteRequestData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    QuoteRequestData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestData__init_0__p;
PROCEDURE QuoteRequestData__new_0__p*(): Object;
  VAR this: QuoteRequestData;
BEGIN
    QuoteRequestData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    QuoteRequestData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END QuoteRequestData__new_0__p;

