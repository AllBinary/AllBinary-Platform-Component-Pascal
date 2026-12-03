(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass VectorExplosionGenerator extends Object*)
TYPE
  VectorExplosionGenerator* = POINTER TO VectorExplosionGeneratorDesc;
  VectorExplosionGeneratorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_RANDOM*: Object;
    f_ROTATION*: Object;
    f_vectorAnimationUtil*: Object;
    f_randomRotationFactory*: Object;
  END;
VAR
  VectorExplosionGenerator__sinit: BOOLEAN;
  VectorExplosionGenerator__sv_instance*: Object;
PROCEDURE VectorExplosionGenerator__sget_instance*(): Object; BEGIN VectorExplosionGenerator__clinit(); RETURN VectorExplosionGenerator__sv_instance END VectorExplosionGenerator__sget_instance;
PROCEDURE VectorExplosionGenerator__sset_instance*(v: Object): Object; BEGIN VectorExplosionGenerator__clinit(); VectorExplosionGenerator__sv_instance := v; RETURN v END VectorExplosionGenerator__sset_instance;
PROCEDURE VectorExplosionGenerator__clinit*();
BEGIN
    IF VectorExplosionGenerator__sinit THEN RETURN END;
    VectorExplosionGenerator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    VectorExplosionGenerator__sv_instance := VectorExplosionGenerator__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END VectorExplosionGenerator__clinit;
PROCEDURE VectorExplosionGenerator__initFields*(this: VectorExplosionGenerator);
BEGIN
    this.f_RANDOM := VectorExplosionType__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_ROTATION := VectorExplosionType__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_vectorAnimationUtil := VectorAnimationUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_randomRotationFactory := RandomRotationFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END VectorExplosionGenerator__initFields;
PROCEDURE VectorExplosionGenerator__s_getInstance_0__p*(): Object;
BEGIN
    VectorExplosionGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN VectorExplosionGenerator__sget_instance();
    RETURN NIL;
END VectorExplosionGenerator__s_getInstance_0__p;
PROCEDURE VectorExplosionGenerator__init_0__p*(this: VectorExplosionGenerator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VectorExplosionGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END VectorExplosionGenerator__init_0__p;
PROCEDURE VectorExplosionGenerator__new_0__p*(): Object;
  VAR this: VectorExplosionGenerator;
BEGIN
    VectorExplosionGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VectorExplosionGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VectorExplosionGenerator__new_0__p;
PROCEDURE (VAR this: VectorExplosionGeneratorDesc) m_createList_3__pOIO_rO*(l_list: Object; l_howMuch: INTEGER; l_type: Object): Object, EXTENSIBLE;
  VAR
    l_point: Object;
    l_size: INTEGER;
    l_points: JObjArray;
    l_index: INTEGER;
BEGIN
        
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_points := jr_newIntArray2(l_size, 2);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_point := jcast_GPoint(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_points.a[l_index](JIntArray).a[0] := jm_getX_0__h__cGPoint(l_point);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_points.a[l_index](JIntArray).a[1] := jm_getY_0__h__cGPoint(l_point);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN VectorExplosionGenerator__u_createListFromPoints_4__hOAI2IO(this.jself, l_list, l_points, l_howMuch, l_type);
    RETURN NIL;
END m_createList_3__pOIO_rO;
PROCEDURE (VAR this: VectorExplosionGeneratorDesc) m_getInstance_3__pAI2IO_rAI3*(l_points: JObjArray; l_howMuch: INTEGER; l_type: Object): JObjArray, EXTENSIBLE;
  VAR
    l_pointsBasicArrayList: Object;
    l_tempBasicArrayList: Object;
    l_newPoints: JObjArray;
BEGIN
        l_pointsBasicArrayList := VectorExplosionGenerator__u_getInstanceStartFrame_4__hAI2IOZ(this.jself, l_points, l_howMuch, l_type, TRUE);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_tempBasicArrayList := jcast_BasicArrayList(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_pointsBasicArrayList), 0));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newPoints := jm_toAnimationArrayFromListOfPointListWithPointsPerFrame_2__hOI__cVectorAnimationUtil(this.f_vectorAnimationUtil, l_pointsBasicArrayList, jm_size_0__h__cBasicArrayList(l_tempBasicArrayList));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newPoints;
    RETURN NIL;
END m_getInstance_3__pAI2IO_rAI3;
PROCEDURE (VAR this: VectorExplosionGeneratorDesc) m_getInstanceStartFrame_4__pAI2IOZ_rO*(l_points: JObjArray; l_howMuch: INTEGER; l_type: Object; l_startFrame: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_pointsBasicArrayList: Object;
    l_frameIndex: INTEGER;
    l_tempBasicArrayList: Object;
    l_pointBasicArrayList: Object;
    l_e: Object;
    jres_N68285: Object;
    jexc_N68285: Object;
    jtbrk_N68285: BOOLEAN;
    jtcont_N68285: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68285();
  BEGIN
            l_pointsBasicArrayList := BasicArrayListS__new_1__hI(l_howMuch);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_pointsBasicArrayList, VectorExplosionGenerator__u_createPointsBasicArrayList_1__hAI2(this.jself, l_points));
            IF jr_exc # NIL THEN RETURN END;
            l_frameIndex := 0;
            
            
            WHILE (l_frameIndex < l_howMuch) DO
                IF jr_exc # NIL THEN RETURN END;
                l_tempBasicArrayList := jcast_BasicArrayList(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_pointsBasicArrayList), l_frameIndex));
                IF jr_exc # NIL THEN RETURN END;
                l_pointBasicArrayList := VectorExplosionGenerator__u_createListFromPoints_4__hOAI2IO(this.jself, l_tempBasicArrayList, l_points, l_howMuch, l_type);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(l_pointsBasicArrayList, l_pointBasicArrayList);
                IF jr_exc # NIL THEN RETURN END;
                l_frameIndex := l_frameIndex + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~l_startFrame) THEN
                jm_removeAt_1__hI__cBasicArrayList(l_pointsBasicArrayList, 0);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_pointsBasicArrayList; jret := TRUE; RETURN;
  END jtry_N68285;
BEGIN
        jtbrk_N68285 := FALSE; jtcont_N68285 := FALSE; jres_N68285 := NIL;
        jtry_N68285(); jres_N68285 := jr_takeExc();
        IF jres_N68285 # NIL THEN
            jexc_N68285 := jr_excObj(jres_N68285);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68285) THEN
                l_e := jexc_N68285;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N68285);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstanceStartFrame_4__pAI2IOZ_rO;
PROCEDURE (VAR this: VectorExplosionGeneratorDesc) m_createListFromPoints_4__pOAI2IO_rO*(l_tempBasicArrayList: Object; l_points: JObjArray; l_howMuch: INTEGER; l_type: Object): Object, EXTENSIBLE;
  VAR
    l_index: INTEGER;
    l_pointBasicArrayList: Object;
    l_sectionBasicArrayList: Object;
    l_size: INTEGER;
    l_index2: INTEGER;
BEGIN
        l_index := 0;
        l_pointBasicArrayList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        
        LOOP
            IF ~((l_index < jr_alen(l_points))) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_sectionBasicArrayList := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            LOOP
                IF ~((l_points.a[l_index](JIntArray).a[0] # 1000)) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hU__cBasicArrayList(l_sectionBasicArrayList, jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_tempBasicArrayList), l_index));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
                IF (l_index >= jr_alen(l_points)) THEN
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            l_sectionBasicArrayList := RandomTranslation__s_getInstance_2__hOI(l_sectionBasicArrayList, l_howMuch);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_type = this.f_ROTATION) THEN
                l_sectionBasicArrayList := jm_getInstanceList_2__hOI__cRandomRotationFactory(this.f_randomRotationFactory, l_sectionBasicArrayList, l_howMuch);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_size := jm_size_0__h__cBasicArrayList(l_sectionBasicArrayList);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index2 := 0;
            WHILE (l_index2 < l_size) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hU__cBasicArrayList(l_pointBasicArrayList, jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_sectionBasicArrayList), l_index2));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index2 := l_index2 + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index >= jr_alen(l_points)) THEN
                EXIT;
            ELSIF (l_points.a[l_index](JIntArray).a[0] = 1000) THEN
                jm_add_1__hU__cBasicArrayList(l_pointBasicArrayList, jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_tempBasicArrayList), l_index));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN l_pointBasicArrayList;
    RETURN NIL;
END m_createListFromPoints_4__pOAI2IO_rO;
PROCEDURE (VAR this: VectorExplosionGeneratorDesc) m_createPointsBasicArrayList_1__pAI2_rO*(l_points: JObjArray): Object, EXTENSIBLE;
  VAR
    l_firstPointBasicArrayList: Object;
    l_pointFactory: Object;
    l_index: INTEGER;
BEGIN
        IF (jr_alen(l_points) = 0) THEN
            jr_throw(Exception__new_1__hT(jr_str("Not Points Provided")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_firstPointBasicArrayList := BasicArrayListS__new_1__hI(jr_alen(l_points));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_pointFactory := PointFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_points)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_firstPointBasicArrayList, jm_createXY_2__hUU__cPointFactory(l_pointFactory, l_points.a[l_index](JIntArray).a[0], l_points.a[l_index](JIntArray).a[1]));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_firstPointBasicArrayList;
    RETURN NIL;
END m_createPointsBasicArrayList_1__pAI2_rO;

