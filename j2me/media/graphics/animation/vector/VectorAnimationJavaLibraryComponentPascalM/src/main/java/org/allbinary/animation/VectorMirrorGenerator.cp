(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass VectorMirrorGenerator extends Object*)
TYPE
  VectorMirrorGenerator* = POINTER TO VectorMirrorGeneratorDesc;
  VectorMirrorGeneratorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_vectorAnimationUtil*: Object;
  END;
VAR
  VectorMirrorGenerator__sinit: BOOLEAN;
  VectorMirrorGenerator__sv_instance*: Object;
PROCEDURE VectorMirrorGenerator__sget_instance*(): Object; BEGIN VectorMirrorGenerator__clinit(); RETURN VectorMirrorGenerator__sv_instance END VectorMirrorGenerator__sget_instance;
PROCEDURE VectorMirrorGenerator__sset_instance*(v: Object): Object; BEGIN VectorMirrorGenerator__clinit(); VectorMirrorGenerator__sv_instance := v; RETURN v END VectorMirrorGenerator__sset_instance;
PROCEDURE VectorMirrorGenerator__clinit*();
BEGIN
    IF VectorMirrorGenerator__sinit THEN RETURN END;
    VectorMirrorGenerator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    VectorMirrorGenerator__sv_instance := VectorMirrorGenerator__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END VectorMirrorGenerator__clinit;
PROCEDURE VectorMirrorGenerator__initFields*(this: VectorMirrorGenerator);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_vectorAnimationUtil := VectorAnimationUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END VectorMirrorGenerator__initFields;
PROCEDURE VectorMirrorGenerator__s_getInstance_0__p*(): Object;
BEGIN
    VectorMirrorGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN VectorMirrorGenerator__sget_instance();
    RETURN NIL;
END VectorMirrorGenerator__s_getInstance_0__p;
PROCEDURE VectorMirrorGenerator__init_0__p*(this: VectorMirrorGenerator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VectorMirrorGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END VectorMirrorGenerator__init_0__p;
PROCEDURE VectorMirrorGenerator__new_0__p*(): Object;
  VAR this: VectorMirrorGenerator;
BEGIN
    VectorMirrorGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VectorMirrorGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VectorMirrorGenerator__new_0__p;
PROCEDURE (VAR this: VectorMirrorGeneratorDesc) m_getInstance_2__pAI3I_rAI3*(l_points: JObjArray; l_width: INTEGER): JObjArray, EXTENSIBLE;
  VAR
    l_pointFactory: Object;
    l_pointBasicArrayList: Object;
    l_nextPoints: JObjArray;
    l_size2: INTEGER;
    l_size: INTEGER;
    l_pointsBasicArrayList: Object;
    l_index: INTEGER;
    l_frame: INTEGER;
    l_newPoints: JObjArray;
    l_commonStrings: Object;
    l_e: Object;
    jres_N68594: Object;
    jexc_N68594: Object;
    jtbrk_N68594: BOOLEAN;
    jtcont_N68594: BOOLEAN;
    jret: BOOLEAN;
    jretv: JObjArray;
  PROCEDURE jtry_N68594();
  BEGIN
            l_pointFactory := PointFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            
            
            
            l_size := jr_alen(l_points);
            IF jr_exc # NIL THEN RETURN END;
            l_pointsBasicArrayList := BasicArrayListS__new_1__hI(l_size);
            IF jr_exc # NIL THEN RETURN END;
            l_frame := 0;
            WHILE (l_frame < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_nextPoints := jr_toObjArray(l_points.a[l_frame]);
                IF jr_exc # NIL THEN RETURN END;
                l_size2 := jr_alen(l_nextPoints);
                IF jr_exc # NIL THEN RETURN END;
                l_pointBasicArrayList := BasicArrayListS__new_1__hI(l_size2);
                IF jr_exc # NIL THEN RETURN END;
                l_index := 0;
            WHILE (l_index < l_size2) DO
                IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hO__cBasicArrayList(l_pointBasicArrayList, jm_createXY_2__hUU__cPointFactory(l_pointFactory, l_nextPoints.a[l_index](JIntArray).a[0], l_nextPoints.a[l_index](JIntArray).a[1]));
                    IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(l_pointsBasicArrayList, l_pointBasicArrayList);
                IF jr_exc # NIL THEN RETURN END;
                l_frame := l_frame + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_points)) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hU__cBasicArrayList(l_pointsBasicArrayList, VectorMirrorGenerator__u_getInstance_2__hOI(this.jself, jcast_BasicArrayList(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_pointsBasicArrayList), l_index)), l_width));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_newPoints := jm_toAnimationArrayFromListOfPointList_1__hO__cVectorAnimationUtil(this.f_vectorAnimationUtil, l_pointsBasicArrayList);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_newPoints; jret := TRUE; RETURN;
  END jtry_N68594;
BEGIN
        jtbrk_N68594 := FALSE; jtcont_N68594 := FALSE; jres_N68594 := NIL;
        jtry_N68594(); jres_N68594 := jr_takeExc();
        IF jres_N68594 # NIL THEN
            jexc_N68594 := jr_excObj(jres_N68594);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68594) THEN
                l_e := jexc_N68594;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jgetf_NULL_INT_ARRAY_ARRAY_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N68594);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pAI3I_rAI3;
PROCEDURE (VAR this: VectorMirrorGeneratorDesc) m_getInstance_2__pOI_rO*(l_pointBasicArrayList: Object; l_width: INTEGER): Object, EXTENSIBLE;
  VAR
    l_graphicsPipe: Object;
BEGIN
        l_graphicsPipe := BasicGraphicsPipeline__new_1__hO(l_pointBasicArrayList);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_createMatrix_0__h__cBasicGraphicsPipeline(l_graphicsPipe);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_mirror_1__hI__cBasicGraphicsPipeline(l_graphicsPipe, l_width);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getMatrix_0__h__cBasicGraphicsPipeline(l_graphicsPipe);
    RETURN NIL;
END m_getInstance_2__pOI_rO;

