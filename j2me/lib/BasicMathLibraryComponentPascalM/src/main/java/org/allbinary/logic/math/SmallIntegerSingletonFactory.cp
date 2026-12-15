(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math*)

(*jclass SmallIntegerSingletonFactory extends Object*)
TYPE
  SmallIntegerSingletonFactory* = POINTER TO SmallIntegerSingletonFactoryDesc;
  SmallIntegerSingletonFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NEGATIVE_MAX*: INTEGER;
    f_POSITIVE_MAX*: INTEGER;
    f_INTEGER_ARRAY*: JObjArray;
    f_STRING_ARRAY*: JObjArray;
    f_MIN*: INTEGER;
    f_lastMin*: INTEGER;
    f_lastNegativeMin*: INTEGER;
  END;
VAR
  SmallIntegerSingletonFactory__sinit: BOOLEAN;
  SmallIntegerSingletonFactory__sv_instance*: Object;
PROCEDURE SmallIntegerSingletonFactory__sget_instance*(): Object; BEGIN SmallIntegerSingletonFactory__clinit(); RETURN SmallIntegerSingletonFactory__sv_instance END SmallIntegerSingletonFactory__sget_instance;
PROCEDURE SmallIntegerSingletonFactory__sset_instance*(v: Object): Object; BEGIN SmallIntegerSingletonFactory__clinit(); SmallIntegerSingletonFactory__sv_instance := v; RETURN v END SmallIntegerSingletonFactory__sset_instance;
PROCEDURE SmallIntegerSingletonFactory__clinit*();
BEGIN
    IF SmallIntegerSingletonFactory__sinit THEN RETURN END;
    SmallIntegerSingletonFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SmallIntegerSingletonFactory__sv_instance := SmallIntegerSingletonFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SmallIntegerSingletonFactory__clinit;
PROCEDURE SmallIntegerSingletonFactory__initFields*(this: SmallIntegerSingletonFactory);
BEGIN
    this.f_NEGATIVE_MAX := 500;
    this.f_POSITIVE_MAX := 721;
    this.f_INTEGER_ARRAY := jr_newObjArray((this.f_NEGATIVE_MAX + this.f_POSITIVE_MAX));
    IF jr_exc # NIL THEN RETURN END;
    this.f_STRING_ARRAY := jr_newObjArray((this.f_NEGATIVE_MAX + this.f_POSITIVE_MAX));
    IF jr_exc # NIL THEN RETURN END;
    this.f_MIN := 0;
    this.f_lastMin := 0;
    this.f_lastNegativeMin := 0;
END SmallIntegerSingletonFactory__initFields;
PROCEDURE SmallIntegerSingletonFactory__s_getInstance_0__p*(): Object;
BEGIN
    SmallIntegerSingletonFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SmallIntegerSingletonFactory__sget_instance();
    RETURN NIL;
END SmallIntegerSingletonFactory__s_getInstance_0__p;
PROCEDURE (VAR this: SmallIntegerSingletonFactoryDesc) m_getMin_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_minAllowed: INTEGER;
    l_logUtil: Object;
BEGIN
        l_minAllowed := SmallIntegerSingletonFactory__u_getMinAllowed_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (this.f_MIN <= l_minAllowed) THEN
            IF J2MEUtil__s_isJ2ME_0__h() THEN
            ELSIF AndroidUtil__s_isAndroid_0__h() THEN
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN 0 END;
                jm_putF_3__hTOT__cLogUtil(l_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Android InputFactory was initialized before GameMidlet: ")), this.f_MIN)), this.jself, jr_str("getMin"));
                IF jr_exc # NIL THEN RETURN 0 END;
                SmallIntegerSingletonFactory__u_initWithRange_2__hII(this.jself, 657, 6);
                IF jr_exc # NIL THEN RETURN 0 END;
            ELSE
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN 0 END;
                jm_putF_3__hTOT__cLogUtil(l_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("InputFactory was initialized before GameMidlet or KeyFactoryInitializer - Currently this is occurs on JS build by TouchMotionGestureFactory constructor: ")), this.f_MIN)), this.jself, jr_str("getMin"));
                IF jr_exc # NIL THEN RETURN 0 END;
                SmallIntegerSingletonFactory__u_initWithRange_2__hII(this.jself, 720, 6);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (this.f_MIN <= l_minAllowed) THEN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN 0 END;
            jm_put_4__hTOTO__cLogUtil(l_logUtil, jr_str("This means you loaded the InputFactory before determining the platform input size requirements."), this.jself, jr_str("getMin"), Exception__new_0__h());
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN this.f_MIN;
    RETURN 0;
END m_getMin_0__p_rI;
PROCEDURE (VAR this: SmallIntegerSingletonFactoryDesc) m_getMinAllowed_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        IF J2MEUtil__s_isJ2ME_0__h() THEN
            RETURN 0;
        ELSE
            IF AndroidUtil__s_isAndroid_0__h() THEN
                RETURN 257;
            ELSE
                RETURN 23;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getMinAllowed_0__p_rI;
PROCEDURE (VAR this: SmallIntegerSingletonFactoryDesc) m_initWithRange_2__pII_rV*(l_value: INTEGER; l_negativeValue: INTEGER), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := (l_value - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= this.f_lastMin) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_INTEGER_ARRAY.a[(l_index + this.f_NEGATIVE_MAX)] := Integer__new_1__hI(l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_index := (l_negativeValue - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= this.f_lastNegativeMin) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_INTEGER_ARRAY.a[l_index] := Integer__new_1__hI((-l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_lastMin < l_value) THEN
            this.f_lastMin := l_value;
            this.f_MIN := l_value;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_lastNegativeMin < l_negativeValue) THEN
            this.f_lastNegativeMin := l_negativeValue;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initWithRange_2__pII_rV;
PROCEDURE (VAR this: SmallIntegerSingletonFactoryDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        IF ((this.f_lastMin < this.f_POSITIVE_MAX) OR (this.f_lastNegativeMin < this.f_NEGATIVE_MAX)) THEN
            l_index := (this.f_POSITIVE_MAX - 1);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (l_index >= this.f_lastMin) DO
                IF jr_exc # NIL THEN RETURN END;
                this.f_INTEGER_ARRAY.a[(l_index + this.f_NEGATIVE_MAX)] := Integer__new_1__hI(l_index);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := (this.f_NEGATIVE_MAX - 1);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (l_index >= this.f_lastNegativeMin) DO
                IF jr_exc # NIL THEN RETURN END;
                this.f_INTEGER_ARRAY.a[l_index] := Integer__new_1__hI((-l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_lastMin := this.f_POSITIVE_MAX;
            this.f_MIN := this.f_lastMin;
            this.f_lastNegativeMin := this.f_NEGATIVE_MAX;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE SmallIntegerSingletonFactory__init_0__p*(this: SmallIntegerSingletonFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SmallIntegerSingletonFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        SmallIntegerSingletonFactory__u_initWithRange_2__hII(this, 23, 0);
        IF jr_exc # NIL THEN RETURN END;
END SmallIntegerSingletonFactory__init_0__p;
PROCEDURE SmallIntegerSingletonFactory__new_0__p*(): Object;
  VAR this: SmallIntegerSingletonFactory;
BEGIN
    SmallIntegerSingletonFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SmallIntegerSingletonFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SmallIntegerSingletonFactory__new_0__p;
PROCEDURE (VAR this: SmallIntegerSingletonFactoryDesc) m_getAt_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_INTEGER_ARRAY.a[(l_index + this.f_NEGATIVE_MAX)];
    RETURN NIL;
END m_getAt_1__pI_rO;
PROCEDURE (VAR this: SmallIntegerSingletonFactoryDesc) m_getAtNoThrow_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        IF ((l_index + this.f_NEGATIVE_MAX) > (jr_alen(this.f_INTEGER_ARRAY) - 1)) THEN
            RETURN this.f_INTEGER_ARRAY.a[((-1) + this.f_NEGATIVE_MAX)];
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_INTEGER_ARRAY.a[(l_index + this.f_NEGATIVE_MAX)];
    RETURN NIL;
END m_getAtNoThrow_1__pI_rO;
PROCEDURE (VAR this: SmallIntegerSingletonFactoryDesc) m_createInstance_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
  VAR
    l_integer: Object;
BEGIN
        l_integer := SmallIntegerSingletonFactory__u_getAt_1__hI(this.jself, l_index);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_integer = NIL) THEN
            l_integer := Integer__new_1__hI(l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_integer;
    RETURN NIL;
END m_createInstance_1__pI_rO;
PROCEDURE (VAR this: SmallIntegerSingletonFactoryDesc) m_getString_1__pI_rT*(l_index: INTEGER): Object, EXTENSIBLE;
  VAR
    l_i: INTEGER;
BEGIN
        l_i := (l_index + this.f_NEGATIVE_MAX);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_STRING_ARRAY.a[l_i] = NIL) THEN
            this.f_STRING_ARRAY.a[l_i] := jm_toString_0__h__cInteger(this.f_INTEGER_ARRAY.a[l_i]);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_STRING_ARRAY.a[l_i];
    RETURN NIL;
END m_getString_1__pI_rT;

