(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass FullTouchButton extends TouchButton*)
TYPE
  FullTouchButton* = POINTER TO FullTouchButtonDesc;
  FullTouchButtonDesc* = EXTENSIBLE RECORD (TouchButtonDesc)
  END;
VAR
  FullTouchButton__sinit: BOOLEAN;
PROCEDURE FullTouchButton__clinit*();
BEGIN
    IF FullTouchButton__sinit THEN RETURN END;
    FullTouchButton__sinit := TRUE;
    TouchButton__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FullTouchButton__clinit;
PROCEDURE FullTouchButton__initFields*(this: FullTouchButton);
BEGIN
END FullTouchButton__initFields;
PROCEDURE FullTouchButton__s_createButton_6__pOOOOII*(l_touchButtonInput: Object; l_touchButtonResource: Object; l_rawRectangle: Object; l_cellPosition: Object; l_xBorder: INTEGER; l_yBorder: INTEGER): Object;
BEGIN
    FullTouchButton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FullTouchButton__new_7__hOUUOOII(l_touchButtonInput, jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(jm_get_1__hT__cFeaturedAnimationInterfaceFactoryInterfaceFactory(FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h(), jgetf_RESOURCE__cTouchButtonResource(l_touchButtonResource)), 0), jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(jm_get_1__hT__cFeaturedAnimationInterfaceFactoryInterfaceFactory(FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h(), jgetf_HINT__cTouchButtonResource(l_touchButtonResource)), 0), l_rawRectangle, l_cellPosition, l_xBorder, l_yBorder);
    RETURN NIL;
END FullTouchButton__s_createButton_6__pOOOOII;
PROCEDURE FullTouchButton__init_7__pOOOOOII*(this: FullTouchButton; l_touchButtonInput: Object; l_animationInterface: Object; l_hintAnimationInterface: Object; l_rawRectangle: Object; l_cellPosition: Object; l_xBorder: INTEGER; l_yBorder: INTEGER);
BEGIN
        TouchButton__init_7__hOOOOOII(this, l_touchButtonInput, l_animationInterface, l_hintAnimationInterface, l_rawRectangle, l_cellPosition, l_xBorder, l_yBorder);
        IF jr_exc # NIL THEN RETURN END;
        FullTouchButton__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END FullTouchButton__init_7__pOOOOOII;
PROCEDURE FullTouchButton__new_7__pOOOOOII*(l_touchButtonInput: Object; l_animationInterface: Object; l_hintAnimationInterface: Object; l_rawRectangle: Object; l_cellPosition: Object; l_xBorder: INTEGER; l_yBorder: INTEGER): Object;
  VAR this: FullTouchButton;
BEGIN
    FullTouchButton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FullTouchButton__init_7__pOOOOOII(this, l_touchButtonInput, l_animationInterface, l_hintAnimationInterface, l_rawRectangle, l_cellPosition, l_xBorder, l_yBorder);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FullTouchButton__new_7__pOOOOOII;
PROCEDURE (VAR this: FullTouchButtonDesc) m_updateRectangle_0__p_rV*(), EXTENSIBLE;
  VAR
    l_pointFactory: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_point: Object;
    l_e: Object;
    jres_N68884: Object;
    jexc_N68884: Object;
    jtbrk_N68884: BOOLEAN;
    jtcont_N68884: BOOLEAN;
  PROCEDURE jtry_N68884();
  BEGIN
            l_pointFactory := PointFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_x := (jm_getWidth_0__h__cRectangle(this.f_rawRectangle) * jm_getColumn_0__h__cCellPosition(this.f_cellPositionP));
            IF jr_exc # NIL THEN RETURN END;
            l_y := (jm_getHeight_0__h__cRectangle(this.f_rawRectangle) * jm_getRow_0__h__cCellPosition(this.f_cellPositionP));
            IF jr_exc # NIL THEN RETURN END;
            this.f_rectangleP := Rectangle__new_3__hOUU(jm_createXY_2__hII__cPointFactory(l_pointFactory, l_x, l_y), (jm_getWidth_0__h__cRectangle(this.f_rawRectangle) + ((2 * this.f_xBorder))), (jm_getHeight_0__h__cRectangle(this.f_rawRectangle) + ((2 * this.f_yBorder))));
            IF jr_exc # NIL THEN RETURN END;
            l_point := jm_getPoint_0__h__cRectangle(this.f_rectangleP);
            IF jr_exc # NIL THEN RETURN END;
            this.f_animationX := (jm_getX_0__h__cGPoint(l_point) + this.f_xBorder);
            IF jr_exc # NIL THEN RETURN END;
            this.f_animationY := (jm_getY_0__h__cGPoint(l_point) + this.f_yBorder);
            IF jr_exc # NIL THEN RETURN END;
            this.f_hintAnimationY := jr_ishr((this.f_animationY - jm_getHeight_0__h__cRectangle(this.f_rectangleP)), 1);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68884;
BEGIN
        jtbrk_N68884 := FALSE; jtcont_N68884 := FALSE; jres_N68884 := NIL;
        jtry_N68884(); jres_N68884 := jr_takeExc();
        IF jres_N68884 # NIL THEN
            jexc_N68884 := jr_excObj(jres_N68884);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68884) THEN
                l_e := jexc_N68884;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("updateRectangle"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68884);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_updateRectangle_0__p_rV;

