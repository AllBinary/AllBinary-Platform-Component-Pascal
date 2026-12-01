(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item*)

(*jclass ABCustomGaugeItem extends ABCustomItem*)
TYPE
  ABCustomGaugeItem* = POINTER TO ABCustomGaugeItemDesc;
  ABCustomGaugeItemDesc* = EXTENSIBLE RECORD (ABCustomItemDesc)
  END;
VAR
  ABCustomGaugeItem__sinit: BOOLEAN;
  ABCustomGaugeItem__sv_NULL_GAUGE_ITEM*: Object;
PROCEDURE ABCustomGaugeItem__sget_NULL_GAUGE_ITEM*(): Object; BEGIN ABCustomGaugeItem__clinit(); RETURN ABCustomGaugeItem__sv_NULL_GAUGE_ITEM END ABCustomGaugeItem__sget_NULL_GAUGE_ITEM;
PROCEDURE ABCustomGaugeItem__sset_NULL_GAUGE_ITEM*(v: Object): Object; BEGIN ABCustomGaugeItem__clinit(); ABCustomGaugeItem__sv_NULL_GAUGE_ITEM := v; RETURN v END ABCustomGaugeItem__sset_NULL_GAUGE_ITEM;
PROCEDURE ABCustomGaugeItem__clinit*();
BEGIN
    IF ABCustomGaugeItem__sinit THEN RETURN END;
    ABCustomGaugeItem__sinit := TRUE;
    ABCustomItem__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ABCustomGaugeItem__sv_NULL_GAUGE_ITEM := ABCustomGaugeItem__new_5__hTIIOO(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), 1, 0, jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()), jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END ABCustomGaugeItem__clinit;
PROCEDURE ABCustomGaugeItem__initFields*(this: ABCustomGaugeItem);
BEGIN
END ABCustomGaugeItem__initFields;
PROCEDURE ABCustomGaugeItem__init_5__pTIIOO*(this: ABCustomGaugeItem; l_label: Object; l_maxValue: INTEGER; l_initialValue: INTEGER; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
        ABCustomItem__init_3__hTOO(this, l_label, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        ABCustomGaugeItem__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ABCustomGaugeItem__init_5__pTIIOO;
PROCEDURE ABCustomGaugeItem__new_5__pTIIOO*(l_label: Object; l_maxValue: INTEGER; l_initialValue: INTEGER; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: ABCustomGaugeItem;
BEGIN
    ABCustomGaugeItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABCustomGaugeItem__init_5__pTIIOO(this, l_label, l_maxValue, l_initialValue, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABCustomGaugeItem__new_5__pTIIOO;

