(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass CommonButtons extends Object*)
TYPE
  CommonButtons* = POINTER TO CommonButtonsDesc;
  CommonButtonsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_STANDARD_BUTTON_SIZE*: INTEGER;
    f_NORMAL_BUTTON*: Object;
    f_LARGE_BUTTON*: Object;
  END;
VAR
  CommonButtons__sinit: BOOLEAN;
  CommonButtons__sv_instance*: Object;
PROCEDURE CommonButtons__sget_instance*(): Object; BEGIN CommonButtons__clinit(); RETURN CommonButtons__sv_instance END CommonButtons__sget_instance;
PROCEDURE CommonButtons__sset_instance*(v: Object): Object; BEGIN CommonButtons__clinit(); CommonButtons__sv_instance := v; RETURN v END CommonButtons__sset_instance;
PROCEDURE CommonButtons__clinit*();
BEGIN
    IF CommonButtons__sinit THEN RETURN END;
    CommonButtons__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CommonButtons__sv_instance := CommonButtons__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CommonButtons__clinit;
PROCEDURE CommonButtons__initFields*(this: CommonButtons);
BEGIN
END CommonButtons__initFields;
PROCEDURE CommonButtons__s_getInstance_0__p*(): Object;
BEGIN
    CommonButtons__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CommonButtons__sget_instance();
    RETURN NIL;
END CommonButtons__s_getInstance_0__p;
PROCEDURE CommonButtons__init_0__p*(this: CommonButtons);
  VAR
    l_displayInfo: Object;
    l_commonButtonSize: INTEGER;
    l_totalColumns: INTEGER;
    l_totalRows: INTEGER;
    l_max: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CommonButtons__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonButtonSize := 128;
        LOOP
            IF ~((l_commonButtonSize > 64)) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            l_totalColumns := jr_idiv(jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo), l_commonButtonSize);
            IF jr_exc # NIL THEN RETURN END;
            l_totalRows := jr_idiv(jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo), l_commonButtonSize);
            IF jr_exc # NIL THEN RETURN END;
            l_max := l_totalColumns;
            IF (l_totalRows > l_max) THEN
                l_max := l_totalRows;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_max > 9) THEN
                EXIT;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_commonButtonSize := jr_ishr(l_commonButtonSize, 1);
            IF jr_exc # NIL THEN RETURN END;
        END;
        this.f_STANDARD_BUTTON_SIZE := l_commonButtonSize;
        this.f_NORMAL_BUTTON := Rectangle__new_3__hOII(jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h()), this.f_STANDARD_BUTTON_SIZE, this.f_STANDARD_BUTTON_SIZE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_LARGE_BUTTON := Rectangle__new_3__hOII(jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h()), jr_ishl(this.f_STANDARD_BUTTON_SIZE, 1), jr_ishl(this.f_STANDARD_BUTTON_SIZE, 1));
        IF jr_exc # NIL THEN RETURN END;
END CommonButtons__init_0__p;
PROCEDURE CommonButtons__new_0__p*(): Object;
  VAR this: CommonButtons;
BEGIN
    CommonButtons__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CommonButtons__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CommonButtons__new_0__p;

