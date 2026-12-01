(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass RelativeRelationship extends Object*)
TYPE
  RelativeRelationship* = POINTER TO RelativeRelationshipDesc;
  RelativeRelationshipDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_typesAllowedList*: Object;
    f_x*: INTEGER;
    f_y*: INTEGER;
    f_z*: INTEGER;
  END;
VAR
  RelativeRelationship__sinit: BOOLEAN;
  RelativeRelationship__sv_NULL_RELATIVE_RELATIONSHIP*: Object;
PROCEDURE RelativeRelationship__sget_NULL_RELATIVE_RELATIONSHIP*(): Object; BEGIN RelativeRelationship__clinit(); RETURN RelativeRelationship__sv_NULL_RELATIVE_RELATIONSHIP END RelativeRelationship__sget_NULL_RELATIVE_RELATIONSHIP;
PROCEDURE RelativeRelationship__sset_NULL_RELATIVE_RELATIONSHIP*(v: Object): Object; BEGIN RelativeRelationship__clinit(); RelativeRelationship__sv_NULL_RELATIVE_RELATIONSHIP := v; RETURN v END RelativeRelationship__sset_NULL_RELATIVE_RELATIONSHIP;
PROCEDURE RelativeRelationship__clinit*();
BEGIN
    IF RelativeRelationship__sinit THEN RETURN END;
    RelativeRelationship__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RelativeRelationship__sv_NULL_RELATIVE_RELATIONSHIP := RelativeRelationship__new_2__hOO(jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h()), jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END RelativeRelationship__clinit;
PROCEDURE RelativeRelationship__initFields*(this: RelativeRelationship);
BEGIN
END RelativeRelationship__initFields;
PROCEDURE RelativeRelationship__init_2__pOO*(this: RelativeRelationship; l_point: Object; l_typesAllowedList: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RelativeRelationship__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_x := jm_getX_0__h__cGPoint(l_point);
        IF jr_exc # NIL THEN RETURN END;
        this.f_y := jm_getY_0__h__cGPoint(l_point);
        IF jr_exc # NIL THEN RETURN END;
        this.f_z := jm_getZ_0__h__cGPoint(l_point);
        IF jr_exc # NIL THEN RETURN END;
        this.f_typesAllowedList := l_typesAllowedList;
END RelativeRelationship__init_2__pOO;
PROCEDURE RelativeRelationship__new_2__pOO*(l_point: Object; l_typesAllowedList: Object): Object;
  VAR this: RelativeRelationship;
BEGIN
    RelativeRelationship__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RelativeRelationship__init_2__pOO(this, l_point, l_typesAllowedList);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RelativeRelationship__new_2__pOO;
PROCEDURE (VAR this: RelativeRelationshipDesc) m_getX_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_x;
    RETURN 0;
END m_getX_0__p_rI;
PROCEDURE (VAR this: RelativeRelationshipDesc) m_getY_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_y;
    RETURN 0;
END m_getY_0__p_rI;
PROCEDURE (VAR this: RelativeRelationshipDesc) m_getZ_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_z;
    RETURN 0;
END m_getZ_0__p_rI;
PROCEDURE (VAR this: RelativeRelationshipDesc) m_getTypesAllowedList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_typesAllowedList;
    RETURN NIL;
END m_getTypesAllowedList_0__p_rO;
PROCEDURE (VAR this: RelativeRelationshipDesc) m_setTypesAllowedList_1__pO_rV*(l_typesAllowedList: Object), EXTENSIBLE;
BEGIN
        this.f_typesAllowedList := l_typesAllowedList;
END m_setTypesAllowedList_1__pO_rV;

