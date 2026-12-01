(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.pickup*)

(*jclass IconLayer extends AllBinaryLayer*)
TYPE
  IconLayer* = POINTER TO IconLayerDesc;
  IconLayerDesc* = EXTENSIBLE RECORD (AllBinaryLayerDesc)
    f_animationInterface*: Object;
  END;
VAR
  IconLayer__sinit: BOOLEAN;
  IconLayer__sv_NULL_ICON_LAYER*: Object;
PROCEDURE IconLayer__sget_NULL_ICON_LAYER*(): Object; BEGIN IconLayer__clinit(); RETURN IconLayer__sv_NULL_ICON_LAYER END IconLayer__sget_NULL_ICON_LAYER;
PROCEDURE IconLayer__sset_NULL_ICON_LAYER*(v: Object): Object; BEGIN IconLayer__clinit(); IconLayer__sv_NULL_ICON_LAYER := v; RETURN v END IconLayer__sset_NULL_ICON_LAYER;
PROCEDURE IconLayer__clinit*();
BEGIN
    IF IconLayer__sinit THEN RETURN END;
    IconLayer__sinit := TRUE;
    AllBinaryLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    IconLayer__sv_NULL_ICON_LAYER := IconLayer__new_3__hUII(jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0), 0, 0);
    IF jr_exc # NIL THEN RETURN END;
END IconLayer__clinit;
PROCEDURE IconLayer__initFields*(this: IconLayer);
BEGIN
END IconLayer__initFields;
PROCEDURE IconLayer__init_3__pOII*(this: IconLayer; l_animationInterface: Object; l_width: INTEGER; l_height: INTEGER);
BEGIN
        AllBinaryLayer__init_3__hTOO(this, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Rectangle__new_3__hOII(jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h()), l_width, l_height), ViewPosition__s_getInstanceD_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IconLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_animationInterface := l_animationInterface;
END IconLayer__init_3__pOII;
PROCEDURE IconLayer__new_3__pOII*(l_animationInterface: Object; l_width: INTEGER; l_height: INTEGER): Object;
  VAR this: IconLayer;
BEGIN
    IconLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    IconLayer__init_3__pOII(this, l_animationInterface, l_width, l_height);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END IconLayer__new_3__pOII;
PROCEDURE (VAR this: IconLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paintXY_3__hOUU__cAnimation(this.f_animationInterface, l_graphics, this.f_x, this.f_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: IconLayerDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paintThreedXYZ_4__hOUUU__cAnimation(this.f_animationInterface, l_graphics, this.f_x, this.f_y, this.f_z);
        IF jr_exc # NIL THEN RETURN END;
END m_paintThreed_1__pO_rV;
PROCEDURE (VAR this: IconLayerDesc) m_getAnimationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_animationInterface;
    RETURN NIL;
END m_getAnimationInterface_0__p_rO;

