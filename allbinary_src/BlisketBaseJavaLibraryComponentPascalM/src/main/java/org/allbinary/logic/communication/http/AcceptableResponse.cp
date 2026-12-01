(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http*)

(*jclass AcceptableResponse extends Object*)
TYPE
  AcceptableResponse* = POINTER TO AcceptableResponseDesc;
  AcceptableResponseDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  AcceptableResponse__sinit: BOOLEAN;
PROCEDURE AcceptableResponse__clinit*();
BEGIN
    IF AcceptableResponse__sinit THEN RETURN END;
    AcceptableResponse__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AcceptableResponse__clinit;
PROCEDURE AcceptableResponse__initFields*(this: AcceptableResponse);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AcceptableResponse__initFields;
PROCEDURE AcceptableResponse__init_3__pTTI*(this: AcceptableResponse; l_candidate: Object; l_tagName: Object; l_index: INTEGER);
  VAR
    l_acceptableResponseUtil: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AcceptableResponse__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_tagName, this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_acceptableResponseUtil := AcceptableResponseUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addAt_2__hIT__cBasicArrayList(jgetf_candidateVector__cAcceptableResponseUtil(l_acceptableResponseUtil), l_index, l_candidate);
        IF jr_exc # NIL THEN RETURN END;
        jm_addAt_2__hIT__cBasicArrayList(jgetf_tagNameVector__cAcceptableResponseUtil(l_acceptableResponseUtil), l_index, l_tagName);
        IF jr_exc # NIL THEN RETURN END;
END AcceptableResponse__init_3__pTTI;
PROCEDURE AcceptableResponse__new_3__pTTI*(l_candidate: Object; l_tagName: Object; l_index: INTEGER): Object;
  VAR this: AcceptableResponse;
BEGIN
    AcceptableResponse__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AcceptableResponse__init_3__pTTI(this, l_candidate, l_tagName, l_index);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AcceptableResponse__new_3__pTTI;

