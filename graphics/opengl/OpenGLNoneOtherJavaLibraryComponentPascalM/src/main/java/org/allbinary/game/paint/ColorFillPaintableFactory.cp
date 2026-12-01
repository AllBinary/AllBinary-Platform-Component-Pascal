(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.paint*)

(*jclass ColorFillPaintableFactory extends Object*)
TYPE
  ColorFillPaintableFactory* = POINTER TO ColorFillPaintableFactoryDesc;
  ColorFillPaintableFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ColorFillPaintableFactory__sinit: BOOLEAN;
  ColorFillPaintableFactory__sv_instance*: Object;
PROCEDURE ColorFillPaintableFactory__sget_instance*(): Object; BEGIN ColorFillPaintableFactory__clinit(); RETURN ColorFillPaintableFactory__sv_instance END ColorFillPaintableFactory__sget_instance;
PROCEDURE ColorFillPaintableFactory__sset_instance*(v: Object): Object; BEGIN ColorFillPaintableFactory__clinit(); ColorFillPaintableFactory__sv_instance := v; RETURN v END ColorFillPaintableFactory__sset_instance;
PROCEDURE ColorFillPaintableFactory__clinit*();
BEGIN
    IF ColorFillPaintableFactory__sinit THEN RETURN END;
    ColorFillPaintableFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ColorFillPaintableFactory__sv_instance := ColorFillPaintableFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ColorFillPaintableFactory__clinit;
PROCEDURE ColorFillPaintableFactory__initFields*(this: ColorFillPaintableFactory);
BEGIN
END ColorFillPaintableFactory__initFields;
PROCEDURE ColorFillPaintableFactory__init_0__p*(this: ColorFillPaintableFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorFillPaintableFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ColorFillPaintableFactory__init_0__p;
PROCEDURE ColorFillPaintableFactory__new_0__p*(): Object;
  VAR this: ColorFillPaintableFactory;
BEGIN
    ColorFillPaintableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorFillPaintableFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorFillPaintableFactory__new_0__p;
PROCEDURE ColorFillPaintableFactory__s_getInstance_0__p*(): Object;
BEGIN
    ColorFillPaintableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ColorFillPaintableFactory__sget_instance();
    RETURN NIL;
END ColorFillPaintableFactory__s_getInstance_0__p;
PROCEDURE (VAR this: ColorFillPaintableFactoryDesc) m_getInstance_2__pOZ_rO*(l_basicColor: Object; l_forThreedCanvas: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_operatingSystem: Object;
BEGIN
        l_operatingSystem := jm_getOperatingSystemInstance_0__h__cOperatingSystemFactory(OperatingSystemFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isOverScan_0__h__cGenericOperatingSystem(l_operatingSystem) THEN
            RETURN OverScanColorFillPaintable__new_1__hO(l_basicColor);
        ELSE
            RETURN ColorFillPaintable__new_1__hO(l_basicColor);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_2__pOZ_rO;

