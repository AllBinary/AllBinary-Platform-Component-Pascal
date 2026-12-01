(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.string*)

(*jclass CommonSeps extends Object*)
TYPE
  CommonSeps* = POINTER TO CommonSepsDesc;
  CommonSepsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NEW_LINE*: Object;
    f_SEMICOLON*: Object;
    f_EQUALS*: Object;
    f_SPACE*: Object;
    f_COMMA*: Object;
    f_COLON*: Object;
    f_PERIOD*: Object;
    f_UNDERSCORE*: Object;
    f_COLON_SEP*: Object;
    f_COMMA_SEP*: Object;
    f_PARENTHESIS_OPEN*: Object;
    f_PARENTHESIS_CLOSE*: Object;
    f_BRACE_OPEN*: Object;
    f_BRACE_CLOSE*: Object;
    f_BRACKET_OPEN*: Object;
    f_BRACKET_CLOSE*: Object;
    f_DASH*: Object;
    f_PERCENT*: Object;
    f_AMPERSAND*: Object;
    f_FORWARD_SLASH*: Object;
    f_BACK_SLASH*: Object;
    f_QUESTION*: Object;
    f_QUOTE*: Object;
    f_QUOTE_END*: Object;
    f_COMMENT*: Object;
    f_INDENT*: Object;
  END;
VAR
  CommonSeps__sinit: BOOLEAN;
  CommonSeps__sv_instance*: Object;
PROCEDURE CommonSeps__sget_instance*(): Object; BEGIN CommonSeps__clinit(); RETURN CommonSeps__sv_instance END CommonSeps__sget_instance;
PROCEDURE CommonSeps__sset_instance*(v: Object): Object; BEGIN CommonSeps__clinit(); CommonSeps__sv_instance := v; RETURN v END CommonSeps__sset_instance;
PROCEDURE CommonSeps__clinit*();
BEGIN
    IF CommonSeps__sinit THEN RETURN END;
    CommonSeps__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CommonSeps__sv_instance := CommonSeps__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CommonSeps__clinit;
PROCEDURE CommonSeps__initFields*(this: CommonSeps);
BEGIN
    this.f_NEW_LINE := jr_strx("\n");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SEMICOLON := jr_str(";");
    IF jr_exc # NIL THEN RETURN END;
    this.f_EQUALS := jr_str("=");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SPACE := jr_str(" ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COMMA := jr_str(",");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COLON := jr_str(":");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PERIOD := jr_str(".");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UNDERSCORE := jr_str("_");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COLON_SEP := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_COLON), this.f_SPACE));
    IF jr_exc # NIL THEN RETURN END;
    this.f_COMMA_SEP := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_COMMA), this.f_SPACE));
    IF jr_exc # NIL THEN RETURN END;
    this.f_PARENTHESIS_OPEN := jr_str("(");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PARENTHESIS_CLOSE := jr_str(")");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BRACE_OPEN := jr_str("{");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BRACE_CLOSE := jr_str("}");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BRACKET_OPEN := jr_str("[");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BRACKET_CLOSE := jr_str("]");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DASH := jr_str("-");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PERCENT := jr_str("%");
    IF jr_exc # NIL THEN RETURN END;
    this.f_AMPERSAND := jr_str("&");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FORWARD_SLASH := jr_str("/");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BACK_SLASH := jr_strx("\\");
    IF jr_exc # NIL THEN RETURN END;
    this.f_QUESTION := jr_str("?");
    IF jr_exc # NIL THEN RETURN END;
    this.f_QUOTE := jr_strx('\"');
    IF jr_exc # NIL THEN RETURN END;
    this.f_QUOTE_END := jr_strx('\",');
    IF jr_exc # NIL THEN RETURN END;
    this.f_COMMENT := jr_str("//");
    IF jr_exc # NIL THEN RETURN END;
    this.f_INDENT := jr_str("    ");
    IF jr_exc # NIL THEN RETURN END;
END CommonSeps__initFields;
PROCEDURE CommonSeps__init_0__p*(this: CommonSeps);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CommonSeps__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CommonSeps__init_0__p;
PROCEDURE CommonSeps__new_0__p*(): Object;
  VAR this: CommonSeps;
BEGIN
    CommonSeps__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CommonSeps__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CommonSeps__new_0__p;
PROCEDURE CommonSeps__s_getInstance_0__p*(): Object;
BEGIN
    CommonSeps__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CommonSeps__sget_instance();
    RETURN NIL;
END CommonSeps__s_getInstance_0__p;

