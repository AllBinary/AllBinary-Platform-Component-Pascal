(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.part*)

(*jclass CountedLayersHudPaintable extends Object implements PaintableInterface UpdateMyFontInterface*)
TYPE
  CountedLayersHudPaintable* = POINTER TO CountedLayersHudPaintableDesc;
  CountedLayersHudPaintableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_displayInfoSingleton*: Object;
    f_partInterfaceArray*: JObjArray;
    f_countedTotalStringColor*: INTEGER;
    f_countedPartsBorder*: INTEGER;
    f_startIndex*: INTEGER;
    f_dropSize*: INTEGER;
    f_myFontProcessor*: Object;
    f_height*: INTEGER;
  END;
VAR
  CountedLayersHudPaintable__sinit: BOOLEAN;
  CountedLayersHudPaintable__sv_XXStringWidth*: INTEGER;
PROCEDURE CountedLayersHudPaintable__sget_XXStringWidth*(): INTEGER; BEGIN CountedLayersHudPaintable__clinit(); RETURN CountedLayersHudPaintable__sv_XXStringWidth END CountedLayersHudPaintable__sget_XXStringWidth;
PROCEDURE CountedLayersHudPaintable__sset_XXStringWidth*(v: INTEGER): INTEGER; BEGIN CountedLayersHudPaintable__clinit(); CountedLayersHudPaintable__sv_XXStringWidth := v; RETURN v END CountedLayersHudPaintable__sset_XXStringWidth;
PROCEDURE CountedLayersHudPaintable__clinit*();
BEGIN
    IF CountedLayersHudPaintable__sinit THEN RETURN END;
    CountedLayersHudPaintable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CountedLayersHudPaintable__sv_XXStringWidth := 0;
END CountedLayersHudPaintable__clinit;
PROCEDURE CountedLayersHudPaintable__initFields*(this: CountedLayersHudPaintable);
BEGIN
    this.f_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
END CountedLayersHudPaintable__initFields;
PROCEDURE CountedLayersHudPaintable__init_5__pAOIIII*(this: CountedLayersHudPaintable; l_partInterfaceArray: JObjArray; l_dropSize: INTEGER; l_startIndex: INTEGER; l_countedTotalStringColor: INTEGER; l_countedPartsBorder: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CountedLayersHudPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_partInterfaceArray := l_partInterfaceArray;
        this.f_startIndex := l_startIndex;
        this.f_countedTotalStringColor := l_countedTotalStringColor;
        this.f_countedPartsBorder := l_countedPartsBorder;
        this.f_dropSize := l_dropSize;
END CountedLayersHudPaintable__init_5__pAOIIII;
PROCEDURE CountedLayersHudPaintable__new_5__pAOIIII*(l_partInterfaceArray: JObjArray; l_dropSize: INTEGER; l_startIndex: INTEGER; l_countedTotalStringColor: INTEGER; l_countedPartsBorder: INTEGER): Object;
  VAR this: CountedLayersHudPaintable;
BEGIN
    CountedLayersHudPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CountedLayersHudPaintable__init_5__pAOIIII(this, l_partInterfaceArray, l_dropSize, l_startIndex, l_countedTotalStringColor, l_countedPartsBorder);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CountedLayersHudPaintable__new_5__pAOIIII;
PROCEDURE (VAR this: CountedLayersHudPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
    l_XXString: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_height := jm_getHeight_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_dropSize > jm_getHeight_0__h__cFont(l_font)) THEN
            this.f_height := this.f_dropSize;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (CountedLayersHudPaintable__sget_XXStringWidth() = 0) THEN
            l_XXString := jr_str("XX");
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(CountedLayersHudPaintable__sget_XXStringWidth(), jm_stringWidth_1__hT__cFont(l_font, l_XXString));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: CountedLayersHudPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_lastWidth: INTEGER;
    l_widthEdge: INTEGER;
    l_size: INTEGER;
    l_count: INTEGER;
    l_y: INTEGER;
    l_countedLayerInterfaceFactory: Object;
    l_pickedUpLayerInterfaceFactoryInterface: Object;
    l_layerInterface: Object;
    l_charArray: JIntArray;
    l_index: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_lastWidth := jm_getLastWidth_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton);
        IF jr_exc # NIL THEN RETURN END;
        l_widthEdge := (l_lastWidth - this.f_dropSize);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_partInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        l_count := 0;
        
        
        
        
        
        l_index := this.f_startIndex;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_countedLayerInterfaceFactory := jcast_CountedLayerInterfaceFactoryPart(this.f_partInterfaceArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getTotal_0__h__cCountedLayerInterfaceFactoryPart(l_countedLayerInterfaceFactory) > 0) THEN
                l_pickedUpLayerInterfaceFactoryInterface := jm_getCountedPickedUpLayerInterfaceFactory_0__h__cCountedLayerInterfaceFactoryPart(l_countedLayerInterfaceFactory);
                IF jr_exc # NIL THEN RETURN END;
                l_layerInterface := jm_getIconLayer_0__h__cPickedUpLayerInterfaceFactoryInterface(l_pickedUpLayerInterfaceFactoryInterface);
                IF jr_exc # NIL THEN RETURN END;
                l_y := (40 + ((l_count * this.f_height)));
                IF jr_exc # NIL THEN RETURN END;
                jm_setPosition_3__hIII__cAllBinaryLayer(l_layerInterface, l_widthEdge, l_y, jm_getZP_0__h__cAllBinaryLayer(l_layerInterface));
                IF jr_exc # NIL THEN RETURN END;
                jm_paint_1__hO__cAllBinaryLayer(l_layerInterface, l_graphics);
                IF jr_exc # NIL THEN RETURN END;
                jm_setColor_1__hI__cGraphics(l_graphics, this.f_countedTotalStringColor);
                IF jr_exc # NIL THEN RETURN END;
                jm_paint_1__hO__cCountedLayerInterfaceFactoryPart(l_countedLayerInterfaceFactory, l_graphics);
                IF jr_exc # NIL THEN RETURN END;
                l_charArray := jm_getTotalString_0__h__cCountedLayerInterfaceFactoryPart(l_countedLayerInterfaceFactory);
                IF jr_exc # NIL THEN RETURN END;
                jm_drawChars_6__hACIIIII__cGraphics(l_graphics, l_charArray, 0, jr_alen(l_charArray), (l_widthEdge - jm_getXOffset_0__h__cCountedLayerInterfaceFactoryPart(l_countedLayerInterfaceFactory)), l_y, 0);
                IF jr_exc # NIL THEN RETURN END;
                l_count := l_count + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_count > 0) THEN
            jm_setColor_1__hI__cGraphics(l_graphics, this.f_countedPartsBorder);
            IF jr_exc # NIL THEN RETURN END;
            jm_drawRect_4__hIIII__cGraphics(l_graphics, (l_lastWidth - ((CountedLayersHudPaintable__sget_XXStringWidth() + this.f_dropSize))), 40, (CountedLayersHudPaintable__sget_XXStringWidth() + this.f_dropSize), (((l_count * this.f_height)) + 3));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: CountedLayersHudPaintableDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paintThreed_1__pO_rV;

