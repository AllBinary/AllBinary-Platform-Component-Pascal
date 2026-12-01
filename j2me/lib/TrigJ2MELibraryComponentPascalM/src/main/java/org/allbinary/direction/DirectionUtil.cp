(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.direction*)

(*jclass DirectionUtil extends Object*)
TYPE
  DirectionUtil* = POINTER TO DirectionUtilDesc;
  DirectionUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_directionArray*: JObjArray;
    f_directionArray2*: JObjArray;
  END;
VAR
  DirectionUtil__sinit: BOOLEAN;
  DirectionUtil__sv_instance*: Object;
PROCEDURE DirectionUtil__sget_instance*(): Object; BEGIN DirectionUtil__clinit(); RETURN DirectionUtil__sv_instance END DirectionUtil__sget_instance;
PROCEDURE DirectionUtil__sset_instance*(v: Object): Object; BEGIN DirectionUtil__clinit(); DirectionUtil__sv_instance := v; RETURN v END DirectionUtil__sset_instance;
PROCEDURE DirectionUtil__clinit*();
BEGIN
    IF DirectionUtil__sinit THEN RETURN END;
    DirectionUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DirectionUtil__sv_instance := DirectionUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DirectionUtil__clinit;
PROCEDURE DirectionUtil__initFields*(this: DirectionUtil);
BEGIN
    this.f_directionArray := jr_newObjArray(10);
    IF jr_exc # NIL THEN RETURN END;
    this.f_directionArray2 := jr_newObjArray(10);
    IF jr_exc # NIL THEN RETURN END;
END DirectionUtil__initFields;
PROCEDURE DirectionUtil__s_getInstance_0__p*(): Object;
BEGIN
    DirectionUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DirectionUtil__sget_instance();
    RETURN NIL;
END DirectionUtil__s_getInstance_0__p;
PROCEDURE DirectionUtil__init_0__p*(this: DirectionUtil);
  VAR
    l_angleFactory: Object;
    l_directionFactory: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DirectionUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_angleFactory := AngleFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_directionFactory := DirectionFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_directionArray.a[jm_getValue_0__h__cDirection(jgetf_LEFT__cDirectionFactory(l_directionFactory))] := jgetf_LEFT__cAngleFactory(l_angleFactory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_directionArray.a[jm_getValue_0__h__cDirection(jgetf_RIGHT__cDirectionFactory(l_directionFactory))] := jgetf_RIGHT__cAngleFactory(l_angleFactory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_directionArray.a[jm_getValue_0__h__cDirection(jgetf_UP__cDirectionFactory(l_directionFactory))] := jgetf_UP__cAngleFactory(l_angleFactory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_directionArray.a[jm_getValue_0__h__cDirection(jgetf_DOWN__cDirectionFactory(l_directionFactory))] := jgetf_DOWN__cAngleFactory(l_angleFactory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_directionArray2.a[jm_getValue_0__h__cDirection(jgetf_LEFT__cDirectionFactory(l_directionFactory))] := jgetf_LEFT__cAngleFactory(l_angleFactory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_directionArray2.a[jm_getValue_0__h__cDirection(jgetf_RIGHT__cDirectionFactory(l_directionFactory))] := jgetf_RIGHT__cAngleFactory(l_angleFactory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_directionArray2.a[jm_getValue_0__h__cDirection(jgetf_UP__cDirectionFactory(l_directionFactory))] := jgetf_UP__cAngleFactory(l_angleFactory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_directionArray2.a[jm_getValue_0__h__cDirection(jgetf_DOWN__cDirectionFactory(l_directionFactory))] := jgetf_DOWN__cAngleFactory(l_angleFactory);
        IF jr_exc # NIL THEN RETURN END;
END DirectionUtil__init_0__p;
PROCEDURE DirectionUtil__new_0__p*(): Object;
  VAR this: DirectionUtil;
BEGIN
    DirectionUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DirectionUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DirectionUtil__new_0__p;
PROCEDURE (VAR this: DirectionUtilDesc) m_getAngle_1__pO_rO*(l_direction: Object): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_directionArray2.a[jm_getValue_0__h__cDirection(l_direction)];
    RETURN NIL;
END m_getAngle_1__pO_rO;
PROCEDURE (VAR this: DirectionUtilDesc) m_getFrameAngle_1__pO_rO*(l_direction: Object): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_directionArray.a[jm_getValue_0__h__cDirection(l_direction)];
    RETURN NIL;
END m_getFrameAngle_1__pO_rO;

