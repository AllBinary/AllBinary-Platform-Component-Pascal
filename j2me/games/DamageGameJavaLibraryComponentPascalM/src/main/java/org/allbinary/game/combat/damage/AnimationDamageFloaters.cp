(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.combat.damage*)

(*jclass AnimationDamageFloaters extends DamageFloaters*)
TYPE
  AnimationDamageFloaters* = POINTER TO AnimationDamageFloatersDesc;
  AnimationDamageFloatersDesc* = EXTENSIBLE RECORD (DamageFloatersDesc)
    f_logUtil*: Object;
    f_layerInterface*: Object;
    f_animationInterfaceArray*: JObjArray;
    f_circularIndexUtil*: Object;
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  AnimationDamageFloaters__sinit: BOOLEAN;
PROCEDURE AnimationDamageFloaters__clinit*();
BEGIN
    IF AnimationDamageFloaters__sinit THEN RETURN END;
    AnimationDamageFloaters__sinit := TRUE;
    DamageFloaters__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AnimationDamageFloaters__clinit;
PROCEDURE AnimationDamageFloaters__initFields*(this: AnimationDamageFloaters);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AnimationDamageFloaters__initFields;
PROCEDURE AnimationDamageFloaters__init_4__pOAOII*(this: AnimationDamageFloaters; l_layerInterface: Object; l_animationInterfaceArray: JObjArray; l_dx: INTEGER; l_dy: INTEGER);
  VAR
    l_index: INTEGER;
BEGIN
    DamageFloaters__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnimationDamageFloaters__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_animationInterfaceArray := l_animationInterfaceArray;
        l_index := (jr_alen(this.f_animationInterfaceArray) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_setFrame_1__hI__cIndexedAnimation(this.f_animationInterfaceArray.a[l_index], (jm_getSize_0__h__cIndexedAnimation(this.f_animationInterfaceArray.a[l_index]) - 1));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_layerInterface := l_layerInterface;
        this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(jr_alen(this.f_animationInterfaceArray));
        IF jr_exc # NIL THEN RETURN END;
        this.f_dx := l_dx;
        this.f_dy := l_dy;
END AnimationDamageFloaters__init_4__pOAOII;
PROCEDURE AnimationDamageFloaters__new_4__pOAOII*(l_layerInterface: Object; l_animationInterfaceArray: JObjArray; l_dx: INTEGER; l_dy: INTEGER): Object;
  VAR this: AnimationDamageFloaters;
BEGIN
    AnimationDamageFloaters__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnimationDamageFloaters__init_4__pOAOII(this, l_layerInterface, l_animationInterfaceArray, l_dx, l_dy);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnimationDamageFloaters__new_4__pOAOII;
PROCEDURE (VAR this: AnimationDamageFloatersDesc) m_add_1__pI_rV*(l_damage: INTEGER), EXTENSIBLE;
  VAR
    l_i: INTEGER;
BEGIN
        l_i := jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFrame_1__hI__cIndexedAnimation(this.f_animationInterfaceArray.a[l_i], 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pI_rV;
PROCEDURE (VAR this: AnimationDamageFloatersDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_viewPosition: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_animationInterface: Object;
    l_delta: INTEGER;
    l_index: INTEGER;
    l_commonStrings: Object;
    l_canvasStrings: Object;
    l_e: Object;
    jres_N72232: Object;
    jexc_N72232: Object;
    jtbrk_N72232: BOOLEAN;
    jtcont_N72232: BOOLEAN;
  PROCEDURE jtry_N72232();
  BEGIN
            l_viewPosition := jm_getViewPosition_0__h__cAllBinaryLayer(this.f_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_x := jm_getX_0__h__cViewPositionBase(l_viewPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_y := jm_getY_0__h__cViewPositionBase(l_viewPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(this.f_animationInterfaceArray)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_animationInterface := this.f_animationInterfaceArray.a[l_index];
                IF (jm_getFrame_0__h__cIndexedAnimation(l_animationInterface) < (jm_getAnimationSize_0__h__cIndexedAnimation(l_animationInterface) - 1)) THEN
                    l_delta := (jm_getFrame_0__h__cIndexedAnimation(l_animationInterface) * 20);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_paintXY_3__hOII__cIndexedAnimation(l_animationInterface, l_graphics, (l_x + this.f_dx), ((l_y - l_delta) + this.f_dy));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_nextFrame_0__h__cIndexedAnimation(l_animationInterface);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72232;
BEGIN
        jtbrk_N72232 := FALSE; jtcont_N72232 := FALSE; jres_N72232 := NIL;
        jtry_N72232(); jres_N72232 := jr_takeExc();
        IF jres_N72232 # NIL THEN
            jexc_N72232 := jr_excObj(jres_N72232);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72232) THEN
                l_e := jexc_N72232;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_canvasStrings := CanvasStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_PAINT__cCanvasStrings(l_canvasStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72232);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_paint_1__pO_rV;

