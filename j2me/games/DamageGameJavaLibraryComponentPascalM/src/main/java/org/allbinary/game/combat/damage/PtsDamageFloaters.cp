(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.combat.damage*)

(*jclass PtsDamageFloaters extends DamageFloaters*)
TYPE
  PtsDamageFloaters* = POINTER TO PtsDamageFloatersDesc;
  PtsDamageFloatersDesc* = EXTENSIBLE RECORD (DamageFloatersDesc)
    f_basicSetColorUtil*: Object;
    f_layerInterface*: Object;
    f_lastDamage*: JIntArray;
    f_lastDamageString*: JObjArray;
    f_lastDamageStringSizeArray*: JIntArray;
    f_circularIndexUtil*: Object;
    f_primitiveLongUtil*: Object;
    f_myRandomFactory*: Object;
  END;
VAR
  PtsDamageFloaters__sinit: BOOLEAN;
  PtsDamageFloaters__sv_basicColorArrayIndexer*: Object;
PROCEDURE PtsDamageFloaters__sget_basicColorArrayIndexer*(): Object; BEGIN PtsDamageFloaters__clinit(); RETURN PtsDamageFloaters__sv_basicColorArrayIndexer END PtsDamageFloaters__sget_basicColorArrayIndexer;
PROCEDURE PtsDamageFloaters__sset_basicColorArrayIndexer*(v: Object): Object; BEGIN PtsDamageFloaters__clinit(); PtsDamageFloaters__sv_basicColorArrayIndexer := v; RETURN v END PtsDamageFloaters__sset_basicColorArrayIndexer;
PROCEDURE PtsDamageFloaters__clinit*();
BEGIN
    IF PtsDamageFloaters__sinit THEN RETURN END;
    PtsDamageFloaters__sinit := TRUE;
    DamageFloaters__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PtsDamageFloaters__sv_basicColorArrayIndexer := BasicColorArrayIndexer__new_1__hAO(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(4), 0, jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())), 1, jgetf_RED__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())), 2, jgetf_YELLOW__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())), 3, jgetf_BLUE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())));
    IF jr_exc # NIL THEN RETURN END;
END PtsDamageFloaters__clinit;
PROCEDURE PtsDamageFloaters__initFields*(this: PtsDamageFloaters);
BEGIN
    this.f_basicSetColorUtil := BasicColorSetUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastDamage := jr_newIntArray(5);
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastDamageString := jr_newIntArray2(5, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastDamageStringSizeArray := jr_newIntArray(5);
    IF jr_exc # NIL THEN RETURN END;
    this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(5);
    IF jr_exc # NIL THEN RETURN END;
    this.f_myRandomFactory := MyRandomFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PtsDamageFloaters__initFields;
PROCEDURE PtsDamageFloaters__init_1__pO*(this: PtsDamageFloaters; l_layerInterface: Object);
  VAR
    l_CHAR_ARRAY: JIntArray;
    l_index: INTEGER;
BEGIN
    DamageFloaters__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PtsDamageFloaters__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_primitiveLongUtil := PrimitiveLongUtil__s_createPowerOfTen_1__hI(100000);
        IF jr_exc # NIL THEN RETURN END;
        this.f_layerInterface := l_layerInterface;
        l_CHAR_ARRAY := jm_getZeroCharArray_0__h__cCharArrayFactory(CharArrayFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(this.f_lastDamageString) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_lastDamageString.a[l_index] := l_CHAR_ARRAY;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END PtsDamageFloaters__init_1__pO;
PROCEDURE PtsDamageFloaters__new_1__pO*(l_layerInterface: Object): Object;
  VAR this: PtsDamageFloaters;
BEGIN
    PtsDamageFloaters__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PtsDamageFloaters__init_1__pO(this, l_layerInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PtsDamageFloaters__new_1__pO;
PROCEDURE (VAR this: PtsDamageFloatersDesc) m_add_1__pI_rV*(l_damage: INTEGER), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastDamage.a[l_index] := l_damage;
        this.f_lastDamageString.a[l_index] := jm_getCharArray_1__hI__cPrimitiveLongUtil(this.f_primitiveLongUtil, this.f_lastDamage.a[l_index]);
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastDamageStringSizeArray.a[l_index] := jm_getCurrentTotalDigits_0__h__cPrimitiveLongUtil(this.f_primitiveLongUtil);
        IF jr_exc # NIL THEN RETURN END;
        jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pI_rV;
PROCEDURE (VAR this: PtsDamageFloatersDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_viewPosition: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_delta: INTEGER;
    l_index: INTEGER;
BEGIN
        l_viewPosition := jm_getViewPosition_0__h__cAllBinaryLayer(this.f_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_x := jm_getX_0__h__cViewPositionBase(l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        l_y := jm_getY_0__h__cViewPositionBase(l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(this.f_lastDamage) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_lastDamage.a[l_index] # 0) THEN
                l_delta := (10 * ((l_index + 2)));
                IF jr_exc # NIL THEN RETURN END;
                jm_setBasicColorP_2__hOU__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, jm_get_0__h__cBasicColorArrayIndexer(PtsDamageFloaters__sget_basicColorArrayIndexer()));
                IF jr_exc # NIL THEN RETURN END;
                jm_drawChars_6__hACIIIII__cGraphics(l_graphics, jr_toIntArray(this.f_lastDamageString.a[l_index]), 0, this.f_lastDamageStringSizeArray.a[l_index], (l_x - jm_getNextInt_1__hI__cMyRandomFactory(this.f_myRandomFactory, l_delta)), (l_y - l_delta), 0);
                IF jr_exc # NIL THEN RETURN END;
                jm_next_0__h__cBasicColorArrayIndexer(PtsDamageFloaters__sget_basicColorArrayIndexer());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_lastDamage.a[l_index] := 0;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

