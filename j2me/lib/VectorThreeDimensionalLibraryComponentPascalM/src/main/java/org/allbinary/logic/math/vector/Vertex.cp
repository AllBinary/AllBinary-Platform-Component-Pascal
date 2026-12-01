(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math.vector*)

(*jclass Vertex extends Object*)
TYPE
  Vertex* = POINTER TO VertexDesc;
  VertexDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_x*: Object;
    f_y*: Object;
    f_z*: Object;
  END;
VAR
  Vertex__sinit: BOOLEAN;
PROCEDURE Vertex__clinit*();
BEGIN
    IF Vertex__sinit THEN RETURN END;
    Vertex__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Vertex__clinit;
PROCEDURE Vertex__initFields*(this: Vertex);
BEGIN
    this.f_x := BasicDecimal__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_y := BasicDecimal__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_z := BasicDecimal__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
END Vertex__initFields;
PROCEDURE Vertex__init_0__p*(this: Vertex);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Vertex__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Vertex__init_0__p;
PROCEDURE Vertex__new_0__p*(): Object;
  VAR this: Vertex;
BEGIN
    Vertex__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Vertex__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Vertex__new_0__p;
PROCEDURE (VAR this: VertexDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_positionStrings: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_positionStrings := PositionStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_X_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cBasicDecimal(this.f_x));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_Y_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cBasicDecimal(this.f_y));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_Z_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cBasicDecimal(this.f_z));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

