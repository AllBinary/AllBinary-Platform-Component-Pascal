(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.geographic.map*)

(*jclass ImageMiniMapLayer extends MiniMapLayer*)
TYPE
  ImageMiniMapLayer* = POINTER TO ImageMiniMapLayerDesc;
  ImageMiniMapLayerDesc* = EXTENSIBLE RECORD (MiniMapLayerDesc)
    f_image*: Object;
    f_anchor*: INTEGER;
  END;
VAR
  ImageMiniMapLayer__sinit: BOOLEAN;
PROCEDURE ImageMiniMapLayer__clinit*();
BEGIN
    IF ImageMiniMapLayer__sinit THEN RETURN END;
    ImageMiniMapLayer__sinit := TRUE;
    MiniMapLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageMiniMapLayer__clinit;
PROCEDURE ImageMiniMapLayer__initFields*(this: ImageMiniMapLayer);
BEGIN
    this.f_image := NullImage__sget_NULL_IMAGE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END ImageMiniMapLayer__initFields;
PROCEDURE ImageMiniMapLayer__init_2__pOO*(this: ImageMiniMapLayer; l_geographicMapInterface: Object; l_viewPosition: Object);
BEGIN
        MiniMapLayer__init_2__hOO(this, l_geographicMapInterface, l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        ImageMiniMapLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ImageMiniMapLayer__init_2__pOO;
PROCEDURE ImageMiniMapLayer__new_2__pOO*(l_geographicMapInterface: Object; l_viewPosition: Object): Object;
  VAR this: ImageMiniMapLayer;
BEGIN
    ImageMiniMapLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageMiniMapLayer__init_2__pOO(this, l_geographicMapInterface, l_viewPosition);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageMiniMapLayer__new_2__pOO;
PROCEDURE (VAR this: ImageMiniMapLayerDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_aWidth: INTEGER;
    l_aHeight: INTEGER;
BEGIN
        l_aWidth := jm_getWidth_0__h__cAllBinaryTiledLayer(this.f_allBinaryTiledLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_aHeight := jm_getHeight_0__h__cAllBinaryTiledLayer(this.f_allBinaryTiledLayer);
        IF jr_exc # NIL THEN RETURN END;
        this.f_image := PaintableToImageUtil__s_getImage_3__hUII(this.f_allBinaryTiledLayer, l_aWidth, l_aHeight);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: ImageMiniMapLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_drawImage_4__hOUUI__cGraphics(l_graphics, this.f_image, this.f_x, this.f_y, this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
        ImageMiniMapLayer__u_paintDots_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

