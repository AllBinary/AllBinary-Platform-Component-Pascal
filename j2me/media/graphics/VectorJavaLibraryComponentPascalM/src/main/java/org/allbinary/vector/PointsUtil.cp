(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.vector*)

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
PROCEDURE (VAR this: PointsUtilDesc) m_adjustXY_3__pAI3II_rAI3*(l_points: JObjArray; l_x: INTEGER; l_y: INTEGER): JObjArray, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_newPoints: JObjArray;
    l_size2: INTEGER;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(l_points);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newPoints := jr_newIntArray3(l_size, 0, 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_size2 := jr_alen(jr_toObjArray(l_points.a[l_index]));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_newPoints.a[l_index] := jr_newIntArray2(l_size2, 2);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index2 := 0;
        WHILE (l_index2 < l_size2) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_points.a[l_index](JObjArray).a[l_index2](JIntArray).a[0] # 1000) THEN
                    l_newPoints.a[l_index](JObjArray).a[l_index2](JIntArray).a[0] := (l_points.a[l_index](JObjArray).a[l_index2](JIntArray).a[0] + l_x);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_newPoints.a[l_index](JObjArray).a[l_index2](JIntArray).a[1] := (l_points.a[l_index](JObjArray).a[l_index2](JIntArray).a[1] + l_y);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    l_newPoints.a[l_index](JObjArray).a[l_index2](JIntArray).a[0] := 1000;
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_newPoints.a[l_index](JObjArray).a[l_index2](JIntArray).a[1] := 1000;
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            l_index2 := l_index2 + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newPoints;
    RETURN NIL;
END m_adjustXY_3__pAI3II_rAI3;
PROCEDURE (VAR this: PointsUtilDesc) m_adjust_2__pAI2I_rAI2*(l_points_j1: JObjArray; l_both: INTEGER): JObjArray, EXTENSIBLE;
BEGIN
        RETURN PointsUtil__u_adjust_3__hAI2II(this.jself, l_points_j1, l_both, l_both);
    RETURN NIL;
END m_adjust_2__pAI2I_rAI2;
PROCEDURE (VAR this: PointsUtilDesc) m_adjust_3__pAI2II_rAI2*(l_points_j1: JObjArray; l_x: INTEGER; l_y: INTEGER): JObjArray, EXTENSIBLE;
  VAR
    l_newPoints_j1: JObjArray;
    l_index2: INTEGER;
BEGIN
        l_newPoints_j1 := jr_newIntArray2(jr_alen(l_points_j1), 2);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index2 := 0;
        WHILE (l_index2 < jr_alen(l_points_j1)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_points_j1.a[l_index2](JIntArray).a[0] # 1000) THEN
                l_newPoints_j1.a[l_index2](JIntArray).a[0] := (l_points_j1.a[l_index2](JIntArray).a[0] + l_x);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_newPoints_j1.a[l_index2](JIntArray).a[1] := (l_points_j1.a[l_index2](JIntArray).a[1] + l_y);
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                l_newPoints_j1.a[l_index2](JIntArray).a[0] := 1000;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_newPoints_j1.a[l_index2](JIntArray).a[1] := 1000;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index2 := l_index2 + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newPoints_j1;
    RETURN NIL;
END m_adjust_3__pAI2II_rAI2;

