(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.building*)

(*jclass BuildingInfoHudPaintable extends SelectionHudPaintable*)
TYPE
  BuildingInfoHudPaintable* = POINTER TO BuildingInfoHudPaintableDesc;
  BuildingInfoHudPaintableDesc* = EXTENSIBLE RECORD (SelectionHudPaintableDesc)
    f_logUtil*: Object;
    f_HEALTH*: Object;
    f_productivityHud*: Object;
    f_efficiencyHud*: Object;
    f_healthHud*: Object;
    f_maxHealthHud*: Object;
    f_rtsLayer*: Object;
    f_currentHealth*: INTEGER;
  END;
VAR
  BuildingInfoHudPaintable__sinit: BOOLEAN;
  BuildingInfoHudPaintable__sv_instance*: Object;
PROCEDURE BuildingInfoHudPaintable__sget_instance*(): Object; BEGIN BuildingInfoHudPaintable__clinit(); RETURN BuildingInfoHudPaintable__sv_instance END BuildingInfoHudPaintable__sget_instance;
PROCEDURE BuildingInfoHudPaintable__sset_instance*(v: Object): Object; BEGIN BuildingInfoHudPaintable__clinit(); BuildingInfoHudPaintable__sv_instance := v; RETURN v END BuildingInfoHudPaintable__sset_instance;
PROCEDURE BuildingInfoHudPaintable__clinit*();
BEGIN
    IF BuildingInfoHudPaintable__sinit THEN RETURN END;
    BuildingInfoHudPaintable__sinit := TRUE;
    SelectionHudPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BuildingInfoHudPaintable__sv_instance := BuildingInfoHudPaintable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BuildingInfoHudPaintable__clinit;
PROCEDURE BuildingInfoHudPaintable__initFields*(this: BuildingInfoHudPaintable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_HEALTH := jr_str("Health:");
    IF jr_exc # NIL THEN RETURN END;
    this.f_rtsLayer := NullPathFindingLayer__sget_NULL_PATH_FINDING_LAYER();
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentHealth := 0;
END BuildingInfoHudPaintable__initFields;
PROCEDURE BuildingInfoHudPaintable__s_getInstance_0__p*(): Object;
BEGIN
    BuildingInfoHudPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BuildingInfoHudPaintable__sget_instance();
    RETURN NIL;
END BuildingInfoHudPaintable__s_getInstance_0__p;
PROCEDURE BuildingInfoHudPaintable__init_0__p*(this: BuildingInfoHudPaintable);
  VAR
    l_numberStringHudFactory: Object;
    l_productivityHud: Object;
    l_efficiencyHud: Object;
    l_healthHud: Object;
    l_maxHealthHud: Object;
    l_basicHudFactory: Object;
    l_basicColor: Object;
    l_textX: INTEGER;
    l_y: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    jres_N80168: Object;
    jexc_N80168: Object;
    jtbrk_N80168: BOOLEAN;
    jtcont_N80168: BOOLEAN;
  PROCEDURE jtry_N80168();
  BEGIN
            l_basicHudFactory := BasicHudFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_basicColor := BuildingInfoHudPaintable__u_getBasicColorP_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
            l_textX := this.f_textX;
            l_y := this.f_y;
            l_productivityHud := BuildingNumberHud__new_9__hTIOOIIIIZ(jr_str("Productivity:"), 999, l_basicHudFactory, l_basicColor, l_textX, l_y, 1, 0, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_efficiencyHud := BuildingNumberHud__new_9__hTIOOIIIIZ(jr_str("Efficiency:"), 999, l_basicHudFactory, l_basicColor, l_textX, l_y, 2, 0, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            l_healthHud := BuildingNumberHud__new_9__hTIOOIIIIZ(this.f_HEALTH, 99999, l_basicHudFactory, l_basicColor, l_textX, l_y, 3, 0, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_maxHealthHud := BuildingNumberHud__new_9__hTIOOIIIIZ(jr_str("/ "), 99999, l_basicHudFactory, l_basicColor, l_textX, l_y, 3, (jm_length_0__h__cString(this.f_HEALTH) + 1), FALSE);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80168;
BEGIN
    SelectionHudPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BuildingInfoHudPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_numberStringHudFactory := NumberStringHudFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_productivityHud := jgetf_NULL_NUMBER_STRING_HUD__cNumberStringHudFactory(l_numberStringHudFactory);
        IF jr_exc # NIL THEN RETURN END;
        l_efficiencyHud := jgetf_NULL_NUMBER_STRING_HUD__cNumberStringHudFactory(l_numberStringHudFactory);
        IF jr_exc # NIL THEN RETURN END;
        l_healthHud := jgetf_NULL_NUMBER_STRING_HUD__cNumberStringHudFactory(l_numberStringHudFactory);
        IF jr_exc # NIL THEN RETURN END;
        l_maxHealthHud := jgetf_NULL_NUMBER_STRING_HUD__cNumberStringHudFactory(l_numberStringHudFactory);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N80168 := FALSE; jtcont_N80168 := FALSE; jres_N80168 := NIL;
        jtry_N80168(); jres_N80168 := jr_takeExc();
        IF jres_N80168 # NIL THEN
            jexc_N80168 := jr_excObj(jres_N80168);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N80168) THEN
                l_e := jexc_N80168;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N80168);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        this.f_productivityHud := l_productivityHud;
        this.f_efficiencyHud := l_efficiencyHud;
        this.f_healthHud := l_healthHud;
        this.f_maxHealthHud := l_maxHealthHud;
END BuildingInfoHudPaintable__init_0__p;
PROCEDURE BuildingInfoHudPaintable__new_0__p*(): Object;
  VAR this: BuildingInfoHudPaintable;
BEGIN
    BuildingInfoHudPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BuildingInfoHudPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BuildingInfoHudPaintable__new_0__p;
PROCEDURE (VAR this: BuildingInfoHudPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
    l_totalLength: INTEGER;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_totalLength := (jm_length_0__h__cString(this.f_HEALTH) + jm_getTotalDigits_1__hI__cMathUtil(MathUtil__s_getInstance_0__h(), this.f_currentHealth));
        IF jr_exc # NIL THEN RETURN END;
        jm_setX_1__hU__cNumberStringHud(this.f_maxHealthHud, (this.f_textX + MyFontProcessor__s_defaultStringWidth_2__hOI(l_font, l_totalLength)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: BuildingInfoHudPaintableDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        BuildingInfoHudPaintable__super_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cNumberStringHud(this.f_productivityHud, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cNumberStringHud(this.f_efficiencyHud, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cNumberStringHud(this.f_healthHud, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cNumberStringHud(this.f_maxHealthHud, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: BuildingInfoHudPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        BuildingInfoHudPaintable__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cNumberStringHud(this.f_productivityHud, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cNumberStringHud(this.f_efficiencyHud, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cNumberStringHud(this.f_healthHud, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cNumberStringHud(this.f_maxHealthHud, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paintXY_3__hOUU__cAnimation(BuildingInfoHudPaintable__u_getAnimationInterface_0__h(this.jself), l_graphics, this.f_imageX, this.f_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: BuildingInfoHudPaintableDesc) m_updateSelectionInfo_0__p_rV*(), EXTENSIBLE;
  VAR
    l_buildingLayer: Object;
BEGIN
        l_buildingLayer := jcast_BuildingLayer(this.f_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        BuildingInfoHudPaintable__u_setName_1__hT(this.jself, jm_getName_0__h__cBuildingLayer(l_buildingLayer));
        IF jr_exc # NIL THEN RETURN END;
        BuildingInfoHudPaintable__u_setAnimationInterface_1__hO(this.jself, jm_getVerticleBuildAnimationInterface_0__h__cBuildingLayer(l_buildingLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_set_1__hI__cNumberStringHud(this.f_productivityHud, jm_getProductivity_0__h__cBuildingLayer(l_buildingLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_set_1__hI__cNumberStringHud(this.f_efficiencyHud, jr_idiv(jm_getEfficiency_0__h__cBuildingLayer(l_buildingLayer), 100));
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentHealth := jm_getHealth_0__h__cHealth(jm_getHealthInterface_0__h__cBuildingLayer(l_buildingLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_set_1__hI__cNumberStringHud(this.f_healthHud, this.f_currentHealth);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := this.f_updateMyFontProcessor;
        jm_set_1__hI__cNumberStringHud(this.f_maxHealthHud, jm_getMaxHealth_0__h__cHealth(jm_getHealthInterface_0__h__cBuildingLayer(l_buildingLayer)));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSelectionInfo_0__p_rV;
PROCEDURE (VAR this: BuildingInfoHudPaintableDesc) m_setRtsLayer_1__pO_rV*(l_rtsLayer: Object), EXTENSIBLE;
BEGIN
        this.f_rtsLayer := l_rtsLayer;
END m_setRtsLayer_1__pO_rV;

(*jclass BuildingNumberHud extends NumberStringHud*)
(*jouter BuildingNumberHud BuildingInfoHudPaintable static*)
TYPE
  BuildingNumberHud* = POINTER TO BuildingNumberHudDesc;
  BuildingNumberHudDesc* = EXTENSIBLE RECORD (NumberStringHudDesc)
    f_baseTextX*: INTEGER;
    f_baseY*: INTEGER;
    f_row*: INTEGER;
    f_prefixLength*: INTEGER;
    f_positionBeforeMeasurement*: BOOLEAN;
  END;
VAR
  BuildingNumberHud__sinit: BOOLEAN;
PROCEDURE BuildingNumberHud__clinit*();
BEGIN
    IF BuildingNumberHud__sinit THEN RETURN END;
    BuildingNumberHud__sinit := TRUE;
    NumberStringHud__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BuildingNumberHud__clinit;
PROCEDURE BuildingNumberHud__initFields*(this: BuildingNumberHud);
BEGIN
END BuildingNumberHud__initFields;
PROCEDURE BuildingNumberHud__init_9__pTIOOIIIIZ*(this: BuildingNumberHud; l_label: Object; l_maximum: INTEGER; l_basicHudFactory: Object; l_basicColor: Object; l_baseTextX: INTEGER; l_baseY: INTEGER; l_row: INTEGER; l_prefixLength: INTEGER; l_positionBeforeMeasurement: BOOLEAN);
BEGIN
            NumberStringHud__init_6__hTIIIIO(this, l_label, l_maximum, jgetf_ABSOLUTE__cBasicHudFactory(l_basicHudFactory), jgetf_HORIZONTAL__cBasicHudFactory(l_basicHudFactory), 0, l_basicColor);
            IF jr_exc # NIL THEN RETURN END;
            BuildingNumberHud__initFields(this);
            IF jr_exc # NIL THEN RETURN END;
            this.f_baseTextX := l_baseTextX;
            this.f_baseY := l_baseY;
            this.f_row := l_row;
            this.f_prefixLength := l_prefixLength;
            this.f_positionBeforeMeasurement := l_positionBeforeMeasurement;
END BuildingNumberHud__init_9__pTIOOIIIIZ;
PROCEDURE BuildingNumberHud__new_9__pTIOOIIIIZ*(l_label: Object; l_maximum: INTEGER; l_basicHudFactory: Object; l_basicColor: Object; l_baseTextX: INTEGER; l_baseY: INTEGER; l_row: INTEGER; l_prefixLength: INTEGER; l_positionBeforeMeasurement: BOOLEAN): Object;
  VAR this: BuildingNumberHud;
BEGIN
    BuildingNumberHud__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BuildingNumberHud__init_9__pTIOOIIIIZ(this, l_label, l_maximum, l_basicHudFactory, l_basicColor, l_baseTextX, l_baseY, l_row, l_prefixLength, l_positionBeforeMeasurement);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BuildingNumberHud__new_9__pTIOOIIIIZ;
PROCEDURE (VAR this: BuildingNumberHudDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
            IF (~this.f_positionBeforeMeasurement) THEN
                BuildingNumberHud__super_updateMeasurement_1__hO(this.jself, l_graphics);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_font := jm_getFont_0__h__cGraphics(l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            this.f_updateMaxWidth := (this.f_baseTextX + (this.f_prefixLength * jm_getHeight_0__h__cFont(l_font)));
            IF jr_exc # NIL THEN RETURN END;
            this.f_updateMaxHeight := (this.f_baseY + (this.f_row * jm_getHeight_0__h__cFont(l_font)));
            IF jr_exc # NIL THEN RETURN END;
            IF this.f_positionBeforeMeasurement THEN
                BuildingNumberHud__super_updateMeasurement_1__hO(this.jself, l_graphics);
                IF jr_exc # NIL THEN RETURN END;
            END;
END m_updateMeasurement_1__pO_rV;

