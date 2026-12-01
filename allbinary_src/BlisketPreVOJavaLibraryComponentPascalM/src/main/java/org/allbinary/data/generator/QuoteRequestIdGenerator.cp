(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.generator*)

(*jclass QuoteRequestIdGenerator extends UniqueIdGenerator*)
TYPE
  QuoteRequestIdGenerator* = POINTER TO QuoteRequestIdGeneratorDesc;
  QuoteRequestIdGeneratorDesc* = EXTENSIBLE RECORD (UniqueIdGeneratorDesc)
    f_IDFILE*: Object;
  END;
VAR
  QuoteRequestIdGenerator__sinit: BOOLEAN;
PROCEDURE QuoteRequestIdGenerator__clinit*();
BEGIN
    IF QuoteRequestIdGenerator__sinit THEN RETURN END;
    QuoteRequestIdGenerator__sinit := TRUE;
    UniqueIdGenerator__clinit();
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestIdGenerator__clinit;
PROCEDURE QuoteRequestIdGenerator__initFields*(this: QuoteRequestIdGenerator);
BEGIN
    this.f_IDFILE := jr_str("quoterequestId");
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestIdGenerator__initFields;
PROCEDURE QuoteRequestIdGenerator__init_0__p*(this: QuoteRequestIdGenerator);
  VAR
    l_stringBuffer: Object;
BEGIN
    UniqueIdGenerator__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    QuoteRequestIdGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getMainPath_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_INIT_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_IDFILE);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, UniqueIdGenerator__sget_EXT());
        IF jr_exc # NIL THEN RETURN END;
        QuoteRequestIdGenerator__super_setFile_2__hTT(this, jm_toString_0__h__cStringMaker(l_stringBuffer), this.f_IDFILE);
        IF jr_exc # NIL THEN RETURN END;
END QuoteRequestIdGenerator__init_0__p;
PROCEDURE QuoteRequestIdGenerator__new_0__p*(): Object;
  VAR this: QuoteRequestIdGenerator;
BEGIN
    QuoteRequestIdGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    QuoteRequestIdGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END QuoteRequestIdGenerator__new_0__p;

