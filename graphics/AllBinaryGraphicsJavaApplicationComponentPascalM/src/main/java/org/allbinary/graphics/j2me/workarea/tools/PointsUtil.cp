(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea.tools*)

(*jclass PointsUtil extends Object*)
TYPE
  PointsUtil* = POINTER TO PointsUtilDesc;
  PointsUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PointsUtil__sinit: BOOLEAN;
  PointsUtil__sv_instance*: Object;
PROCEDURE PointsUtil__sget_instance*(): Object; BEGIN PointsUtil__clinit(); RETURN PointsUtil__sv_instance END PointsUtil__sget_instance;
PROCEDURE PointsUtil__sset_instance*(v: Object): Object; BEGIN PointsUtil__clinit(); PointsUtil__sv_instance := v; RETURN v END PointsUtil__sset_instance;
PROCEDURE PointsUtil__clinit*();
BEGIN
    IF PointsUtil__sinit THEN RETURN END;
    PointsUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PointsUtil__sv_instance := PointsUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PointsUtil__clinit;
PROCEDURE PointsUtil__initFields*(this: PointsUtil);
BEGIN
END PointsUtil__initFields;
PROCEDURE PointsUtil__init_0__p*(this: PointsUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PointsUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PointsUtil__init_0__p;
PROCEDURE PointsUtil__new_0__p*(): Object;
  VAR this: PointsUtil;
BEGIN
    PointsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PointsUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PointsUtil__new_0__p;
PROCEDURE PointsUtil__s_getInstance_0__p*(): Object;
BEGIN
    PointsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PointsUtil__sget_instance();
    RETURN NIL;
END PointsUtil__s_getInstance_0__p;
PROCEDURE (VAR this: PointsUtilDesc) m_doTransforms_3__pOOO_rO*(l_pointVector: Object; l_angle: Object; l_fulcrumPoint: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getListAtAngle_4__hIIOO__cVectorRotationGenerator(VectorRotationGenerator__s_getInstance_0__h(), jm_getX_0__h__cGPoint(l_fulcrumPoint), jm_getY_0__h__cGPoint(l_fulcrumPoint), l_pointVector, jm_getAt_1__hI__cAngleFactory(AngleFactory__s_getInstance_0__h(), jm_intValue_0__h__cDouble(l_angle)));
    RETURN NIL;
END m_doTransforms_3__pOOO_rO;

