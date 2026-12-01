(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http*)

(*jclass AcceptableResponseUtil extends Object*)
TYPE
  AcceptableResponseUtil* = POINTER TO AcceptableResponseUtilDesc;
  AcceptableResponseUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_candidateVector*: Object;
    f_tagNameVector*: Object;
  END;
VAR
  AcceptableResponseUtil__sinit: BOOLEAN;
  AcceptableResponseUtil__sv_instance*: Object;
PROCEDURE AcceptableResponseUtil__sget_instance*(): Object; BEGIN AcceptableResponseUtil__clinit(); RETURN AcceptableResponseUtil__sv_instance END AcceptableResponseUtil__sget_instance;
PROCEDURE AcceptableResponseUtil__sset_instance*(v: Object): Object; BEGIN AcceptableResponseUtil__clinit(); AcceptableResponseUtil__sv_instance := v; RETURN v END AcceptableResponseUtil__sset_instance;
PROCEDURE AcceptableResponseUtil__clinit*();
BEGIN
    IF AcceptableResponseUtil__sinit THEN RETURN END;
    AcceptableResponseUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AcceptableResponseUtil__sv_instance := AcceptableResponseUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
        jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), jgetf_HTML__cAcceptableResponseFactory(AcceptableResponseFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END AcceptableResponseUtil__clinit;
PROCEDURE AcceptableResponseUtil__initFields*(this: AcceptableResponseUtil);
BEGIN
    this.f_candidateVector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tagNameVector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AcceptableResponseUtil__initFields;
PROCEDURE AcceptableResponseUtil__init_0__p*(this: AcceptableResponseUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AcceptableResponseUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AcceptableResponseUtil__init_0__p;
PROCEDURE AcceptableResponseUtil__new_0__p*(): Object;
  VAR this: AcceptableResponseUtil;
BEGIN
    AcceptableResponseUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AcceptableResponseUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AcceptableResponseUtil__new_0__p;
PROCEDURE AcceptableResponseUtil__s_getInstance_0__p*(): Object;
BEGIN
    AcceptableResponseUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AcceptableResponseUtil__sget_instance();
    RETURN NIL;
END AcceptableResponseUtil__s_getInstance_0__p;
PROCEDURE (VAR this: AcceptableResponseUtilDesc) m_get_1__pI_rT*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_get_1__hI__cBasicArrayList(this.f_candidateVector, l_index));
    RETURN NIL;
END m_get_1__pI_rT;
PROCEDURE (VAR this: AcceptableResponseUtilDesc) m_getTagName_1__pI_rT*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_get_1__hI__cBasicArrayList(this.f_tagNameVector, l_index));
    RETURN NIL;
END m_getTagName_1__pI_rT;
PROCEDURE (VAR this: AcceptableResponseUtilDesc) m_size_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cBasicArrayList(this.f_candidateVector);
    RETURN 0;
END m_size_0__p_rI;

