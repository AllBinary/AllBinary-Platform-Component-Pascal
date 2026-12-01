(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.item*)

(*jclass RTSLayerTextAnimation extends Animation implements UpdateMyFontInterface*)
TYPE
  RTSLayerTextAnimation* = POINTER TO RTSLayerTextAnimationDesc;
  RTSLayerTextAnimationDesc* = EXTENSIBLE RECORD (AnimationDesc)
    f_image*: Object;
    f_text*: Object;
    f_myFontProcessor*: Object;
    f_fontHeight*: INTEGER;
  END;
VAR
  RTSLayerTextAnimation__sinit: BOOLEAN;
PROCEDURE RTSLayerTextAnimation__clinit*();
BEGIN
    IF RTSLayerTextAnimation__sinit THEN RETURN END;
    RTSLayerTextAnimation__sinit := TRUE;
    Animation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerTextAnimation__clinit;
PROCEDURE RTSLayerTextAnimation__initFields*(this: RTSLayerTextAnimation);
BEGIN
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_fontHeight := 0;
END RTSLayerTextAnimation__initFields;
PROCEDURE RTSLayerTextAnimation__init_2__pTO*(this: RTSLayerTextAnimation; l_text: Object; l_image: Object);
BEGIN
    Animation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RTSLayerTextAnimation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_text := l_text;
        this.f_image := l_image;
END RTSLayerTextAnimation__init_2__pTO;
PROCEDURE RTSLayerTextAnimation__new_2__pTO*(l_text: Object; l_image: Object): Object;
  VAR this: RTSLayerTextAnimation;
BEGIN
    RTSLayerTextAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSLayerTextAnimation__init_2__pTO(this, l_text, l_image);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSLayerTextAnimation__new_2__pTO;
PROCEDURE (VAR this: RTSLayerTextAnimationDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_fontHeight := jm_getHeight_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: RTSLayerTextAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_adjustedCostY: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        RTSLayerTextAnimation__super_paintXY_3__hOII(this.jself, l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
        l_adjustedCostY := (jm_getHeight_0__h__cImage(this.f_image) - this.f_fontHeight);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_text, l_x, (l_y + l_adjustedCostY), 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

