(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.item*)

(*jclass LayerInterfaceFactoryImageItem extends ABCustomImageItem*)
TYPE
  LayerInterfaceFactoryImageItem* = POINTER TO LayerInterfaceFactoryImageItemDesc;
  LayerInterfaceFactoryImageItemDesc* = EXTENSIBLE RECORD (ABCustomImageItemDesc)
    f_animationArray*: JObjArray;
    f_layerInterfaceFactoryInterface*: Object;
  END;
VAR
  LayerInterfaceFactoryImageItem__sinit: BOOLEAN;
PROCEDURE LayerInterfaceFactoryImageItem__clinit*();
BEGIN
    IF LayerInterfaceFactoryImageItem__sinit THEN RETURN END;
    LayerInterfaceFactoryImageItem__sinit := TRUE;
    ABCustomImageItem__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LayerInterfaceFactoryImageItem__clinit;
PROCEDURE LayerInterfaceFactoryImageItem__initFields*(this: LayerInterfaceFactoryImageItem);
BEGIN
END LayerInterfaceFactoryImageItem__initFields;
PROCEDURE LayerInterfaceFactoryImageItem__init_7__pTOITOAOO*(this: LayerInterfaceFactoryImageItem; l_label: Object; l_img: Object; l_layout: INTEGER; l_altText: Object; l_basicColor: Object; l_animationArray: JObjArray; l_layerInterfaceFactoryInterface: Object);
BEGIN
        ABCustomImageItem__init_6__hTOITOI(this, l_label, l_img, l_layout, l_altText, l_basicColor, 0);
        IF jr_exc # NIL THEN RETURN END;
        LayerInterfaceFactoryImageItem__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_animationArray := l_animationArray;
        this.f_layerInterfaceFactoryInterface := l_layerInterfaceFactoryInterface;
END LayerInterfaceFactoryImageItem__init_7__pTOITOAOO;
PROCEDURE LayerInterfaceFactoryImageItem__new_7__pTOITOAOO*(l_label: Object; l_img: Object; l_layout: INTEGER; l_altText: Object; l_basicColor: Object; l_animationArray: JObjArray; l_layerInterfaceFactoryInterface: Object): Object;
  VAR this: LayerInterfaceFactoryImageItem;
BEGIN
    LayerInterfaceFactoryImageItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerInterfaceFactoryImageItem__init_7__pTOITOAOO(this, l_label, l_img, l_layout, l_altText, l_basicColor, l_animationArray, l_layerInterfaceFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerInterfaceFactoryImageItem__new_7__pTOITOAOO;
PROCEDURE (VAR this: LayerInterfaceFactoryImageItemDesc) m_getLayerInterfaceFactoryInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_layerInterfaceFactoryInterface;
    RETURN NIL;
END m_getLayerInterfaceFactoryInterface_0__p_rO;
PROCEDURE (VAR this: LayerInterfaceFactoryImageItemDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        LayerInterfaceFactoryImageItem__super_paintXY_3__hOII(this.jself, l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
        l_index := jr_alen(this.f_animationArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_paintXY_3__hOII__cAnimation(this.f_animationArray.a[l_index], l_graphics, l_x, l_y);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

