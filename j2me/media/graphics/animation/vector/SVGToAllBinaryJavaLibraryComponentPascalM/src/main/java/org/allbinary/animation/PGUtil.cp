(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass PGUtil extends Object*)
TYPE
  PGUtil* = POINTER TO PGUtilDesc;
  PGUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PGUtil__sinit: BOOLEAN;
  PGUtil__sv_instance*: Object;
PROCEDURE PGUtil__sget_instance*(): Object; BEGIN PGUtil__clinit(); RETURN PGUtil__sv_instance END PGUtil__sget_instance;
PROCEDURE PGUtil__sset_instance*(v: Object): Object; BEGIN PGUtil__clinit(); PGUtil__sv_instance := v; RETURN v END PGUtil__sset_instance;
PROCEDURE PGUtil__clinit*();
BEGIN
    IF PGUtil__sinit THEN RETURN END;
    PGUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PGUtil__sv_instance := PGUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PGUtil__clinit;
PROCEDURE PGUtil__initFields*(this: PGUtil);
BEGIN
END PGUtil__initFields;
PROCEDURE PGUtil__init_0__p*(this: PGUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PGUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PGUtil__init_0__p;
PROCEDURE PGUtil__new_0__p*(): Object;
  VAR this: PGUtil;
BEGIN
    PGUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PGUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PGUtil__new_0__p;
PROCEDURE PGUtil__s_getInstance_0__p*(): Object;
BEGIN
    PGUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PGUtil__sget_instance();
    RETURN NIL;
END PGUtil__s_getInstance_0__p;
PROCEDURE (VAR this: PGUtilDesc) m_flattenCubicBezier_12__pIIIIIIIIAIAIAII_rV*(l_x0: INTEGER; l_y0: INTEGER; l_x1: INTEGER; l_y1: INTEGER; l_x2: INTEGER; l_y2: INTEGER; l_x3: INTEGER; l_y3: INTEGER; l_outX: JIntArray; l_outY: JIntArray; l_count: JIntArray; l_maxPoints: INTEGER), EXTENSIBLE;
  VAR
    l_fixedPoint: Object;
    l_steps: INTEGER;
    l_t: INTEGER;
    l_mt: INTEGER;
    l_mt3: INTEGER;
    l_mt2t3: INTEGER;
    l_mtt23: INTEGER;
    l_t3: INTEGER;
    l_x: INTEGER;
    l_y: INTEGER;
    l_i: INTEGER;
BEGIN
        l_fixedPoint := FixedPoint__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_steps := 10;
        l_i := 1;
        WHILE (l_i <= l_steps) DO
            IF jr_exc # NIL THEN RETURN END;
            l_t := jm_div_2__hII__cFixedPoint(l_fixedPoint, jm_toFixed_1__hD__cFixedPoint(l_fixedPoint, jr_d(l_i)), jm_toFixed_1__hI__cFixedPoint(l_fixedPoint, l_steps));
            IF jr_exc # NIL THEN RETURN END;
            l_mt := (jgetf_ONE__cFixedPoint(l_fixedPoint) - l_t);
            IF jr_exc # NIL THEN RETURN END;
            l_mt3 := jm_mul_2__hII__cFixedPoint(l_fixedPoint, jm_mul_2__hII__cFixedPoint(l_fixedPoint, l_mt, l_mt), l_mt);
            IF jr_exc # NIL THEN RETURN END;
            l_mt2t3 := (3 * jm_mul_2__hII__cFixedPoint(l_fixedPoint, jm_mul_2__hII__cFixedPoint(l_fixedPoint, l_mt, l_mt), l_t));
            IF jr_exc # NIL THEN RETURN END;
            l_mtt23 := (3 * jm_mul_2__hII__cFixedPoint(l_fixedPoint, jm_mul_2__hII__cFixedPoint(l_fixedPoint, l_mt, l_t), l_t));
            IF jr_exc # NIL THEN RETURN END;
            l_t3 := jm_mul_2__hII__cFixedPoint(l_fixedPoint, jm_mul_2__hII__cFixedPoint(l_fixedPoint, l_t, l_t), l_t);
            IF jr_exc # NIL THEN RETURN END;
            l_x := (((jm_mul_2__hII__cFixedPoint(l_fixedPoint, l_mt3, l_x0) + jm_mul_2__hII__cFixedPoint(l_fixedPoint, l_mt2t3, l_x1)) + jm_mul_2__hII__cFixedPoint(l_fixedPoint, l_mtt23, l_x2)) + jm_mul_2__hII__cFixedPoint(l_fixedPoint, l_t3, l_x3));
            IF jr_exc # NIL THEN RETURN END;
            l_y := (((jm_mul_2__hII__cFixedPoint(l_fixedPoint, l_mt3, l_y0) + jm_mul_2__hII__cFixedPoint(l_fixedPoint, l_mt2t3, l_y1)) + jm_mul_2__hII__cFixedPoint(l_fixedPoint, l_mtt23, l_y2)) + jm_mul_2__hII__cFixedPoint(l_fixedPoint, l_t3, l_y3));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_count.a[0] < l_maxPoints) THEN
                l_outX.a[l_count.a[0]] := l_x;
                l_outY.a[l_count.a[0]] := l_y;
                l_count.a[0] := l_count.a[0] + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_flattenCubicBezier_12__pIIIIIIIIAIAIAII_rV;

