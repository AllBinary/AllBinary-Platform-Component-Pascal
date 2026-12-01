(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass InputFactory extends Object*)
TYPE
  InputFactory* = POINTER TO InputFactoryDesc;
  InputFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_KEY_CODE_LABEL*: Object;
    f_DEVICE_ID_LABEL*: Object;
    f_MAX*: INTEGER;
    f_inputIntegerArray*: JObjArray;
    f_NO_INPUT*: Object;
  END;
VAR
  InputFactory__sinit: BOOLEAN;
  InputFactory__sv_instance*: Object;
PROCEDURE InputFactory__sget_instance*(): Object; BEGIN InputFactory__clinit(); RETURN InputFactory__sv_instance END InputFactory__sget_instance;
PROCEDURE InputFactory__sset_instance*(v: Object): Object; BEGIN InputFactory__clinit(); InputFactory__sv_instance := v; RETURN v END InputFactory__sset_instance;
PROCEDURE InputFactory__clinit*();
BEGIN
    IF InputFactory__sinit THEN RETURN END;
    InputFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END InputFactory__clinit;
PROCEDURE InputFactory__initFields*(this: InputFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_CODE_LABEL := jr_str("KeyCode: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DEVICE_ID_LABEL := jr_str("DeviceId: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MAX := jm_getMin_0__h__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputIntegerArray := jr_newObjArray(this.f_MAX);
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_INPUT := Input__new_2__hIT(0, jgetf_UNKNOWN__cCommonStrings(this.f_commonStrings));
    IF jr_exc # NIL THEN RETURN END;
END InputFactory__initFields;
PROCEDURE InputFactory__s_getInstance_0__p*(): Object;
BEGIN
    InputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (InputFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(InputFactory__sget_instance(), InputFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_InputFactory(InputFactory__sget_instance());
    RETURN NIL;
END InputFactory__s_getInstance_0__p;
PROCEDURE InputFactory__init_0__p*(this: InputFactory);
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_inputIntegerArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_inputIntegerArray.a[l_index] := this.f_NO_INPUT;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END InputFactory__init_0__p;
PROCEDURE InputFactory__new_0__p*(): Object;
  VAR this: InputFactory;
BEGIN
    InputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputFactory__new_0__p;
PROCEDURE (VAR this: InputFactoryDesc) m_add_2__pIO_rV*(l_id: INTEGER; l_input: Object), EXTENSIBLE;
BEGIN
        this.f_inputIntegerArray.a[l_id] := l_input;
END m_add_2__pIO_rV;
PROCEDURE (VAR this: InputFactoryDesc) m_getInstanceById_1__pI_rO*(l_id: INTEGER): Object, EXTENSIBLE;
BEGIN
        IF (l_id < 0) THEN
            l_id := (-l_id);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_id > jr_alen(this.f_inputIntegerArray)) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Warning id: ")), l_id)), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN this.f_NO_INPUT;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_inputIntegerArray.a[l_id];
    RETURN NIL;
END m_getInstanceById_1__pI_rO;

