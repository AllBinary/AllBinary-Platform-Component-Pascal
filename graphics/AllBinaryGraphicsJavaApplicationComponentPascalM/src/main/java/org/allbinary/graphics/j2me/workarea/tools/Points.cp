(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea.tools*)

(*jclass Points extends Object implements PointsInterface*)
TYPE
  Points* = POINTER TO PointsDesc;
  PointsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_pointVector*: Object;
  END;
VAR
  Points__sinit: BOOLEAN;
PROCEDURE Points__clinit*();
BEGIN
    IF Points__sinit THEN RETURN END;
    Points__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Points__clinit;
PROCEDURE Points__initFields*(this: Points);
BEGIN
END Points__initFields;
PROCEDURE Points__init_0__p*(this: Points);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Points__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_pointVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END Points__init_0__p;
PROCEDURE Points__new_0__p*(): Object;
  VAR this: Points;
BEGIN
    Points__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Points__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Points__new_0__p;
PROCEDURE (VAR this: PointsDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_pointVector);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: PointsDesc) m_getPoints_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_pointVector;
    RETURN NIL;
END m_getPoints_0__p_rO;
PROCEDURE (VAR this: PointsDesc) m_addPoints_1__pO_rV*(l_vector: Object), EXTENSIBLE;
BEGIN
        jm_addAll2_1__hO__cBasicArrayList(this.f_pointVector, l_vector);
        IF jr_exc # NIL THEN RETURN END;
END m_addPoints_1__pO_rV;
PROCEDURE (VAR this: PointsDesc) m_isValid_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_size_0__h__cBasicArrayList(this.f_pointVector) > 1) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isValid_0__p_rZ;
PROCEDURE (VAR this: PointsDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cBasicArrayList(this.f_pointVector);
    RETURN 0;
END m_getSize_0__p_rI;

