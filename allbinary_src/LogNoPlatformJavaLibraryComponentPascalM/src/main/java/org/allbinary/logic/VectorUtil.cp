(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic*)

(*jclass VectorUtil extends Object*)
TYPE
  VectorUtil* = POINTER TO VectorUtilDesc;
  VectorUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  VectorUtil__sinit: BOOLEAN;
  VectorUtil__sv_instance*: Object;
PROCEDURE VectorUtil__sget_instance*(): Object; BEGIN VectorUtil__clinit(); RETURN VectorUtil__sv_instance END VectorUtil__sget_instance;
PROCEDURE VectorUtil__sset_instance*(v: Object): Object; BEGIN VectorUtil__clinit(); VectorUtil__sv_instance := v; RETURN v END VectorUtil__sset_instance;
PROCEDURE VectorUtil__clinit*();
BEGIN
    IF VectorUtil__sinit THEN RETURN END;
    VectorUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    VectorUtil__sv_instance := VectorUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END VectorUtil__clinit;
PROCEDURE VectorUtil__initFields*(this: VectorUtil);
BEGIN
END VectorUtil__initFields;
PROCEDURE VectorUtil__init_0__p*(this: VectorUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VectorUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END VectorUtil__init_0__p;
PROCEDURE VectorUtil__new_0__p*(): Object;
  VAR this: VectorUtil;
BEGIN
    VectorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VectorUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VectorUtil__new_0__p;
PROCEDURE VectorUtil__s_getInstance_0__p*(): Object;
BEGIN
    VectorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN VectorUtil__sget_instance();
    RETURN NIL;
END VectorUtil__s_getInstance_0__p;
PROCEDURE (VAR this: VectorUtilDesc) m_getSize_1__pO_rI*(l_anyType: Object): INTEGER, EXTENSIBLE;
  VAR
    l_vector: Object;
BEGIN
        l_vector := jcast_Vector(l_anyType);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_size_0__h__cVector(l_vector);
    RETURN 0;
END m_getSize_1__pO_rI;
PROCEDURE (VAR this: VectorUtilDesc) m_elementAt_2__pOI_rO*(l_anyType: Object; l_index: INTEGER): Object, EXTENSIBLE;
  VAR
    l_vector: Object;
BEGIN
        l_vector := jcast_Vector(l_anyType);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_elementAt_1__hI__cVector(l_vector, l_index);
    RETURN NIL;
END m_elementAt_2__pOI_rO;

