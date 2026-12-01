(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass PointFactory extends Object*)
TYPE
  PointFactory* = POINTER TO PointFactoryDesc;
  PointFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ZERO_ZERO*: Object;
  END;
VAR
  PointFactory__sinit: BOOLEAN;
  PointFactory__sv_instance*: Object;
PROCEDURE PointFactory__sget_instance*(): Object; BEGIN PointFactory__clinit(); RETURN PointFactory__sv_instance END PointFactory__sget_instance;
PROCEDURE PointFactory__sset_instance*(v: Object): Object; BEGIN PointFactory__clinit(); PointFactory__sv_instance := v; RETURN v END PointFactory__sset_instance;
PROCEDURE PointFactory__clinit*();
BEGIN
    IF PointFactory__sinit THEN RETURN END;
    PointFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PointFactory__sv_instance := PointFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PointFactory__clinit;
PROCEDURE PointFactory__initFields*(this: PointFactory);
BEGIN
    this.f_ZERO_ZERO := PointFactory__u_createXYZ_3__hIII(this, 0, 0, 0);
    IF jr_exc # NIL THEN RETURN END;
END PointFactory__initFields;
PROCEDURE PointFactory__s_getInstance_0__p*(): Object;
BEGIN
    PointFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PointFactory__sget_instance();
    RETURN NIL;
END PointFactory__s_getInstance_0__p;
PROCEDURE (VAR this: PointFactoryDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE PointFactory__init_0__p*(this: PointFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PointFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PointFactory__init_0__p;
PROCEDURE PointFactory__new_0__p*(): Object;
  VAR this: PointFactory;
BEGIN
    PointFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PointFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PointFactory__new_0__p;
PROCEDURE (VAR this: PointFactoryDesc) m_createXY_2__pII_rO*(l_x: INTEGER; l_y: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN GPoint__new_3__hIII(l_x, l_y, 0);
    RETURN NIL;
END m_createXY_2__pII_rO;
PROCEDURE (VAR this: PointFactoryDesc) m_createXYZ_3__pIII_rO*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN GPoint__new_3__hIII(l_x, l_y, l_z);
    RETURN NIL;
END m_createXYZ_3__pIII_rO;

