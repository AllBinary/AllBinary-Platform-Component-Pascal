(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass VectorAnimationUtil extends Object*)
TYPE
  VectorAnimationUtil* = POINTER TO VectorAnimationUtilDesc;
  VectorAnimationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  VectorAnimationUtil__sinit: BOOLEAN;
  VectorAnimationUtil__sv_instance*: Object;
PROCEDURE VectorAnimationUtil__sget_instance*(): Object; BEGIN VectorAnimationUtil__clinit(); RETURN VectorAnimationUtil__sv_instance END VectorAnimationUtil__sget_instance;
PROCEDURE VectorAnimationUtil__sset_instance*(v: Object): Object; BEGIN VectorAnimationUtil__clinit(); VectorAnimationUtil__sv_instance := v; RETURN v END VectorAnimationUtil__sset_instance;
PROCEDURE VectorAnimationUtil__clinit*();
BEGIN
    IF VectorAnimationUtil__sinit THEN RETURN END;
    VectorAnimationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    VectorAnimationUtil__sv_instance := VectorAnimationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END VectorAnimationUtil__clinit;
PROCEDURE VectorAnimationUtil__initFields*(this: VectorAnimationUtil);
BEGIN
END VectorAnimationUtil__initFields;
PROCEDURE VectorAnimationUtil__s_getInstance_0__p*(): Object;
BEGIN
    VectorAnimationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN VectorAnimationUtil__sget_instance();
    RETURN NIL;
END VectorAnimationUtil__s_getInstance_0__p;
PROCEDURE VectorAnimationUtil__init_0__p*(this: VectorAnimationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VectorAnimationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END VectorAnimationUtil__init_0__p;
PROCEDURE VectorAnimationUtil__new_0__p*(): Object;
  VAR this: VectorAnimationUtil;
BEGIN
    VectorAnimationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VectorAnimationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VectorAnimationUtil__new_0__p;
PROCEDURE (VAR this: VectorAnimationUtilDesc) m_toAnimationArrayFromListOfPointListWithPointsPerFrame_2__pOI_rAI3*(l_vector: Object; l_pointsPerFrame: INTEGER): JObjArray, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_points: JObjArray;
    l_nextBasicArrayList: Object;
    l_framePoints: JObjArray;
    l_pointIndex: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_points := jr_newIntArray3(l_size, l_pointsPerFrame, 2);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextBasicArrayList := jcast_BasicArrayList(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_vector), l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_framePoints := VectorAnimationUtil__u_toFrameArrayFromPointBasicArrayList_1__hO(this.jself, l_nextBasicArrayList);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_pointIndex := 0;
        WHILE (l_pointIndex < jr_alen(l_framePoints)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                l_points.a[l_index](JObjArray).a[l_pointIndex](JIntArray).a[0] := l_framePoints.a[l_pointIndex](JIntArray).a[0];
                IF jr_exc # NIL THEN RETURN NIL END;
                l_points.a[l_index](JObjArray).a[l_pointIndex](JIntArray).a[1] := l_framePoints.a[l_pointIndex](JIntArray).a[1];
                IF jr_exc # NIL THEN RETURN NIL END;
            l_pointIndex := l_pointIndex + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_points;
    RETURN NIL;
END m_toAnimationArrayFromListOfPointListWithPointsPerFrame_2__pOI_rAI3;
PROCEDURE (VAR this: VectorAnimationUtilDesc) m_toAnimationArrayFromListOfPointList_1__pO_rAI3*(l_vector: Object): JObjArray, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_points: JObjArray;
    l_nextBasicArrayList: Object;
    l_framePoints: JObjArray;
    l_pointIndex: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_points := jr_newIntArray3(l_size, 0, 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextBasicArrayList := jcast_BasicArrayList(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_vector), l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_framePoints := VectorAnimationUtil__u_toFrameArrayFromPointBasicArrayList_1__hO(this.jself, l_nextBasicArrayList);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_points.a[l_index] := jr_newIntArray2(jr_alen(l_framePoints), 2);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_pointIndex := 0;
        WHILE (l_pointIndex < jr_alen(l_framePoints)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                l_points.a[l_index](JObjArray).a[l_pointIndex](JIntArray).a[0] := l_framePoints.a[l_pointIndex](JIntArray).a[0];
                IF jr_exc # NIL THEN RETURN NIL END;
                l_points.a[l_index](JObjArray).a[l_pointIndex](JIntArray).a[1] := l_framePoints.a[l_pointIndex](JIntArray).a[1];
                IF jr_exc # NIL THEN RETURN NIL END;
            l_pointIndex := l_pointIndex + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_points;
    RETURN NIL;
END m_toAnimationArrayFromListOfPointList_1__pO_rAI3;
PROCEDURE (VAR this: VectorAnimationUtilDesc) m_toFrameArrayFromPointBasicArrayList_1__pO_rAI2*(l_list: Object): JObjArray, EXTENSIBLE;
  VAR
    l_points_j1: JObjArray;
    l_size: INTEGER;
    l_nextPoint: Object;
    l_index: INTEGER;
BEGIN
        l_points_j1 := jr_newIntArray2(jm_size_0__h__cBasicArrayList(l_list), 2);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextPoint := jcast_GPoint(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_points_j1.a[l_index](JIntArray).a[0] := jm_getX_0__h__cGPoint(l_nextPoint);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_points_j1.a[l_index](JIntArray).a[1] := jm_getY_0__h__cGPoint(l_nextPoint);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_points_j1;
    RETURN NIL;
END m_toFrameArrayFromPointBasicArrayList_1__pO_rAI2;

