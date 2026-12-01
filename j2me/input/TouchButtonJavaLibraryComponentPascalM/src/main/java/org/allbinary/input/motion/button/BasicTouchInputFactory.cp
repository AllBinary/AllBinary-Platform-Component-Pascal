(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass BasicTouchInputFactory extends Object*)
TYPE
  BasicTouchInputFactory* = POINTER TO BasicTouchInputFactoryDesc;
  BasicTouchInputFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_SPECIAL_BUTTON_SEVEN_TESTING_ONLY*: Object;
    f_SPECIAL_BUTTON_EIGHT_TESTING_ONLY*: Object;
    f_SPECIAL_BUTTON_SIX*: Object;
    f_SPECIAL_BUTTON_FIVE*: Object;
    f_SPECIAL_BUTTON_FOUR*: Object;
    f_SPECIAL_BUTTON_THREE*: Object;
    f_SPECIAL_BUTTON_TWO*: Object;
    f_SPECIAL_BUTTON_ONE*: Object;
    f_UP*: Object;
    f_LEFT*: Object;
    f_RIGHT*: Object;
    f_DOWN*: Object;
    f_NONE*: Object;
    f_initialized*: BOOLEAN;
    f_list*: Object;
  END;
VAR
  BasicTouchInputFactory__sinit: BOOLEAN;
  BasicTouchInputFactory__sv_instance*: Object;
PROCEDURE BasicTouchInputFactory__sget_instance*(): Object; BEGIN BasicTouchInputFactory__clinit(); RETURN BasicTouchInputFactory__sv_instance END BasicTouchInputFactory__sget_instance;
PROCEDURE BasicTouchInputFactory__sset_instance*(v: Object): Object; BEGIN BasicTouchInputFactory__clinit(); BasicTouchInputFactory__sv_instance := v; RETURN v END BasicTouchInputFactory__sset_instance;
PROCEDURE BasicTouchInputFactory__clinit*();
BEGIN
    IF BasicTouchInputFactory__sinit THEN RETURN END;
    BasicTouchInputFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicTouchInputFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END BasicTouchInputFactory__clinit;
PROCEDURE BasicTouchInputFactory__initFields*(this: BasicTouchInputFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_initialized := FALSE;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicTouchInputFactory__initFields;
PROCEDURE BasicTouchInputFactory__s_getInstance_0__p*(): Object;
BEGIN
    BasicTouchInputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (BasicTouchInputFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(BasicTouchInputFactory__sget_instance(), BasicTouchInputFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_BasicTouchInputFactory(BasicTouchInputFactory__sget_instance());
    RETURN NIL;
END BasicTouchInputFactory__s_getInstance_0__p;
PROCEDURE BasicTouchInputFactory__init_0__p*(this: BasicTouchInputFactory);
  VAR
    l_MAX: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicTouchInputFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_MAX := jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_SPECIAL_BUTTON_SEVEN_TESTING_ONLY := TouchButtonInput__new_2__hIT((l_MAX - 41), jr_str("Button 7 - Testing Only May Cross Over Key Values"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_SPECIAL_BUTTON_EIGHT_TESTING_ONLY := TouchButtonInput__new_2__hIT((l_MAX - 42), jr_str("Button 8 - Testing Only May Cross Over Key Values"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_SPECIAL_BUTTON_SIX := TouchButtonInput__new_2__hIT((l_MAX - 30), jr_str("Button 6"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_SPECIAL_BUTTON_FIVE := TouchButtonInput__new_2__hIT((l_MAX - 31), jr_str("Button 5"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_SPECIAL_BUTTON_FOUR := TouchButtonInput__new_2__hIT((l_MAX - 32), jr_str("Button 4"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_SPECIAL_BUTTON_THREE := TouchButtonInput__new_2__hIT((l_MAX - 33), jr_str("Button 3"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_SPECIAL_BUTTON_TWO := TouchButtonInput__new_2__hIT((l_MAX - 34), jr_str("Button 2"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_SPECIAL_BUTTON_ONE := TouchButtonInput__new_2__hIT((l_MAX - 35), jr_str("Button 1"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_UP := TouchButtonInput__new_2__hIT((l_MAX - 36), jr_str("Up Button"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_LEFT := TouchButtonInput__new_2__hIT((l_MAX - 37), jr_str("Left Button"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_RIGHT := TouchButtonInput__new_2__hIT((l_MAX - 38), jr_str("Right Button"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_DOWN := TouchButtonInput__new_2__hIT((l_MAX - 39), jr_str("Down Button"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_NONE := TouchButtonInput__new_2__hIT((l_MAX - 40), jr_str("No Button"));
        IF jr_exc # NIL THEN RETURN END;
END BasicTouchInputFactory__init_0__p;
PROCEDURE BasicTouchInputFactory__new_0__p*(): Object;
  VAR this: BasicTouchInputFactory;
BEGIN
    BasicTouchInputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicTouchInputFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTouchInputFactory__new_0__p;
PROCEDURE (VAR this: BasicTouchInputFactoryDesc) m_init_1__pO_rV*(l_inputToGameKeyMapping: Object), EXTENSIBLE;
BEGIN
        IF (~this.f_initialized) THEN
            this.f_initialized := TRUE;
            jm_add_1__hO__cBasicArrayList(this.f_list, this.f_UP);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_list, this.f_LEFT);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_list, this.f_RIGHT);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_list, this.f_DOWN);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_list, this.f_SPECIAL_BUTTON_TWO);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_list, this.f_SPECIAL_BUTTON_FOUR);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_list, this.f_SPECIAL_BUTTON_THREE);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_list, this.f_SPECIAL_BUTTON_ONE);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_list, this.f_SPECIAL_BUTTON_FIVE);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_list, this.f_SPECIAL_BUTTON_SIX);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_list, this.f_SPECIAL_BUTTON_SIX);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_list, this.f_SPECIAL_BUTTON_SEVEN_TESTING_ONLY);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_list, this.f_SPECIAL_BUTTON_EIGHT_TESTING_ONLY);
            IF jr_exc # NIL THEN RETURN END;
            BasicTouchInputFactory__u_updateAllFromList_2__hOO(this.jself, this.f_list, l_inputToGameKeyMapping);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: BasicTouchInputFactoryDesc) m_updateAll_1__pO_rV*(l_inputToGameKeyMapping: Object), EXTENSIBLE;
BEGIN
        BasicTouchInputFactory__u_updateAllFromList_2__hOO(this.jself, this.f_list, l_inputToGameKeyMapping);
        IF jr_exc # NIL THEN RETURN END;
END m_updateAll_1__pO_rV;
PROCEDURE (VAR this: BasicTouchInputFactoryDesc) m_updateAllFromList_2__pOO_rV*(l_list: Object; l_inputToGameKeyMapping: Object), EXTENSIBLE;
  VAR
    l_touchButtonInput: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), jm_size_0__h__cBasicArrayList(l_list))), this.jself, jr_str("updateAll"));
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_touchButtonInput := jcast_TouchButtonInput(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_update_1__hO__cTouchButtonInput(l_touchButtonInput, l_inputToGameKeyMapping);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateAllFromList_2__pOO_rV;
PROCEDURE (VAR this: BasicTouchInputFactoryDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_list;
    RETURN NIL;
END m_getList_0__p_rO;

