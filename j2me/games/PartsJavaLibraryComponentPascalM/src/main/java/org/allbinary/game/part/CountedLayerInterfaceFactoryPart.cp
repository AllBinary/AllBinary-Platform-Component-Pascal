(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.part*)

(*jclass CountedLayerInterfaceFactoryPart extends Object implements PartInterface UpdateMyFontInterface*)
TYPE
  CountedLayerInterfaceFactoryPart* = POINTER TO CountedLayerInterfaceFactoryPartDesc;
  CountedLayerInterfaceFactoryPartDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_updateMyFontProcessor*: Object;
    f_myFontProcessor*: Object;
    f_animationInterface*: Object;
    f_total*: INTEGER;
    f_totalString*: JIntArray;
    f_xOffset*: INTEGER;
    f_countedPickedUpLayerInterfaceFactory*: Object;
    f_primitiveLongUtil*: Object;
  END;
VAR
  CountedLayerInterfaceFactoryPart__sinit: BOOLEAN;
  CountedLayerInterfaceFactoryPart__sv_NULL_COUNTED_LAYER_INTERFACE_FACTORY*: Object;
PROCEDURE CountedLayerInterfaceFactoryPart__sget_NULL_COUNTED_LAYER_INTERFACE_FACTORY*(): Object; BEGIN CountedLayerInterfaceFactoryPart__clinit(); RETURN CountedLayerInterfaceFactoryPart__sv_NULL_COUNTED_LAYER_INTERFACE_FACTORY END CountedLayerInterfaceFactoryPart__sget_NULL_COUNTED_LAYER_INTERFACE_FACTORY;
PROCEDURE CountedLayerInterfaceFactoryPart__sset_NULL_COUNTED_LAYER_INTERFACE_FACTORY*(v: Object): Object; BEGIN CountedLayerInterfaceFactoryPart__clinit(); CountedLayerInterfaceFactoryPart__sv_NULL_COUNTED_LAYER_INTERFACE_FACTORY := v; RETURN v END CountedLayerInterfaceFactoryPart__sset_NULL_COUNTED_LAYER_INTERFACE_FACTORY;
PROCEDURE CountedLayerInterfaceFactoryPart__clinit*();
BEGIN
    IF CountedLayerInterfaceFactoryPart__sinit THEN RETURN END;
    CountedLayerInterfaceFactoryPart__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CountedLayerInterfaceFactoryPart__sv_NULL_COUNTED_LAYER_INTERFACE_FACTORY := CountedLayerInterfaceFactoryPart__new_2__hIO(0, CountedPickedUpLayerInterfaceFactory__sget_NULL_COUNTED_PICKUP_LAYER_FACTORY());
    IF jr_exc # NIL THEN RETURN END;
END CountedLayerInterfaceFactoryPart__clinit;
PROCEDURE CountedLayerInterfaceFactoryPart__initFields*(this: CountedLayerInterfaceFactoryPart);
BEGIN
    this.f_updateMyFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := this.f_updateMyFontProcessor;
    this.f_animationInterface := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_totalString := jgetf_NULL_CHAR_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_countedPickedUpLayerInterfaceFactory := CountedPickedUpLayerInterfaceFactory__sget_NULL_COUNTED_PICKUP_LAYER_FACTORY();
    IF jr_exc # NIL THEN RETURN END;
END CountedLayerInterfaceFactoryPart__initFields;
PROCEDURE CountedLayerInterfaceFactoryPart__init_2__pIO*(this: CountedLayerInterfaceFactoryPart; l_total: INTEGER; l_countedPickedUpLayerInterfaceFactory: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CountedLayerInterfaceFactoryPart__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_primitiveLongUtil := PrimitiveLongUtil__s_createPowerOfTen_1__hI(1000);
        IF jr_exc # NIL THEN RETURN END;
        CountedLayerInterfaceFactoryPart__u_init_2__hIO(this, l_total, l_countedPickedUpLayerInterfaceFactory);
        IF jr_exc # NIL THEN RETURN END;
END CountedLayerInterfaceFactoryPart__init_2__pIO;
PROCEDURE CountedLayerInterfaceFactoryPart__new_2__pIO*(l_total: INTEGER; l_countedPickedUpLayerInterfaceFactory: Object): Object;
  VAR this: CountedLayerInterfaceFactoryPart;
BEGIN
    CountedLayerInterfaceFactoryPart__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CountedLayerInterfaceFactoryPart__init_2__pIO(this, l_total, l_countedPickedUpLayerInterfaceFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CountedLayerInterfaceFactoryPart__new_2__pIO;
PROCEDURE (VAR this: CountedLayerInterfaceFactoryPartDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        CountedLayerInterfaceFactoryPart__u_setXOffset_1__hI(this.jself, (jm_charsWidth_3__hACII__cFont(l_font, this.f_totalString, 0, jm_getCurrentTotalDigits_0__h__cPrimitiveLongUtil(this.f_primitiveLongUtil)) + (jr_ishr(jm_getSize_0__h__cFont(l_font), 1))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: CountedLayerInterfaceFactoryPartDesc) m_init_2__pIO_rV*(l_total: INTEGER; l_countedPickedUpLayerInterfaceFactory: Object), EXTENSIBLE;
BEGIN
        CountedLayerInterfaceFactoryPart__u_setCountedPickedUpLayerInterfaceFactory_1__hO(this.jself, l_countedPickedUpLayerInterfaceFactory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_total := l_total;
END m_init_2__pIO_rV;
PROCEDURE (VAR this: CountedLayerInterfaceFactoryPartDesc) m_getInstance_4__pOIII_rO*(l_hashtable: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER): Object, EXTENSIBLE;
BEGIN
        IF (this.f_total > 0) THEN
            CountedLayerInterfaceFactoryPart__u_setTotal_1__hI(this.jself, (this.f_total - 1));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getNextInstance_4__hOIII__cCountedPickedUpLayerInterfaceFactory(CountedLayerInterfaceFactoryPart__u_getCountedPickedUpLayerInterfaceFactory_0__h(this.jself), l_hashtable, l_x, l_y, l_z);
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("No more left. Could use a listener to automatically remove")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_4__pOIII_rO;
PROCEDURE (VAR this: CountedLayerInterfaceFactoryPartDesc) m_getTotal_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_total;
    RETURN 0;
END m_getTotal_0__p_rI;
PROCEDURE (VAR this: CountedLayerInterfaceFactoryPartDesc) m_setTotal_1__pI_rV*(l_total: INTEGER), EXTENSIBLE;
BEGIN
        this.f_total := l_total;
        this.f_totalString := jm_getCharArray_1__hI__cPrimitiveLongUtil(this.f_primitiveLongUtil, l_total);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := this.f_updateMyFontProcessor;
END m_setTotal_1__pI_rV;
PROCEDURE (VAR this: CountedLayerInterfaceFactoryPartDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: CountedLayerInterfaceFactoryPartDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paintThreed_1__pO_rV;
PROCEDURE (VAR this: CountedLayerInterfaceFactoryPartDesc) m_getAnimationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_animationInterface;
    RETURN NIL;
END m_getAnimationInterface_0__p_rO;
PROCEDURE (VAR this: CountedLayerInterfaceFactoryPartDesc) m_setAnimationInterface_1__pO_rV*(l_animationInterface: Object), EXTENSIBLE;
BEGIN
        this.f_animationInterface := l_animationInterface;
END m_setAnimationInterface_1__pO_rV;
PROCEDURE (VAR this: CountedLayerInterfaceFactoryPartDesc) m_getXOffset_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_xOffset;
    RETURN 0;
END m_getXOffset_0__p_rI;
PROCEDURE (VAR this: CountedLayerInterfaceFactoryPartDesc) m_setXOffset_1__pI_rV*(l_totalStringWidth: INTEGER), EXTENSIBLE;
BEGIN
        this.f_xOffset := l_totalStringWidth;
END m_setXOffset_1__pI_rV;
PROCEDURE (VAR this: CountedLayerInterfaceFactoryPartDesc) m_getTotalString_0__p_rAC*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN this.f_totalString;
    RETURN NIL;
END m_getTotalString_0__p_rAC;
PROCEDURE (VAR this: CountedLayerInterfaceFactoryPartDesc) m_getCountedPickedUpLayerInterfaceFactory_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_countedPickedUpLayerInterfaceFactory;
    RETURN NIL;
END m_getCountedPickedUpLayerInterfaceFactory_0__p_rO;
PROCEDURE (VAR this: CountedLayerInterfaceFactoryPartDesc) m_setCountedPickedUpLayerInterfaceFactory_1__pO_rV*(l_countedPickedUpLayerInterfaceFactory: Object), EXTENSIBLE;
BEGIN
        this.f_countedPickedUpLayerInterfaceFactory := l_countedPickedUpLayerInterfaceFactory;
END m_setCountedPickedUpLayerInterfaceFactory_1__pO_rV;

