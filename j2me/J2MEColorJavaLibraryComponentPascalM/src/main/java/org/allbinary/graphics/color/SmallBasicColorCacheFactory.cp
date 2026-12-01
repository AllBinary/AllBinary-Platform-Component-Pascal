(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.color*)

(*jclass SmallBasicColorCacheFactory extends Object*)
TYPE
  SmallBasicColorCacheFactory* = POINTER TO SmallBasicColorCacheFactoryDesc;
  SmallBasicColorCacheFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_SIZE*: INTEGER;
    f_INDEX_TO_COLOR*: JIntArray;
    f_BASIC_COLOR_ARRAY*: JObjArray;
    f_colorIndex*: INTEGER;
  END;
VAR
  SmallBasicColorCacheFactory__sinit: BOOLEAN;
  SmallBasicColorCacheFactory__sv_instance*: Object;
PROCEDURE SmallBasicColorCacheFactory__sget_instance*(): Object; BEGIN SmallBasicColorCacheFactory__clinit(); RETURN SmallBasicColorCacheFactory__sv_instance END SmallBasicColorCacheFactory__sget_instance;
PROCEDURE SmallBasicColorCacheFactory__sset_instance*(v: Object): Object; BEGIN SmallBasicColorCacheFactory__clinit(); SmallBasicColorCacheFactory__sv_instance := v; RETURN v END SmallBasicColorCacheFactory__sset_instance;
PROCEDURE SmallBasicColorCacheFactory__clinit*();
BEGIN
    IF SmallBasicColorCacheFactory__sinit THEN RETURN END;
    SmallBasicColorCacheFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SmallBasicColorCacheFactory__sv_instance := SmallBasicColorCacheFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SmallBasicColorCacheFactory__clinit;
PROCEDURE SmallBasicColorCacheFactory__initFields*(this: SmallBasicColorCacheFactory);
BEGIN
    this.f_SIZE := 255;
    this.f_INDEX_TO_COLOR := jr_newIntArray(this.f_SIZE);
    IF jr_exc # NIL THEN RETURN END;
    this.f_BASIC_COLOR_ARRAY := jr_newObjArray(this.f_SIZE);
    IF jr_exc # NIL THEN RETURN END;
    this.f_colorIndex := 0;
END SmallBasicColorCacheFactory__initFields;
PROCEDURE SmallBasicColorCacheFactory__s_getInstance_0__p*(): Object;
BEGIN
    SmallBasicColorCacheFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SmallBasicColorCacheFactory__sget_instance();
    RETURN NIL;
END SmallBasicColorCacheFactory__s_getInstance_0__p;
PROCEDURE SmallBasicColorCacheFactory__init_0__p*(this: SmallBasicColorCacheFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SmallBasicColorCacheFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SmallBasicColorCacheFactory__init_0__p;
PROCEDURE SmallBasicColorCacheFactory__new_0__p*(): Object;
  VAR this: SmallBasicColorCacheFactory;
BEGIN
    SmallBasicColorCacheFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SmallBasicColorCacheFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SmallBasicColorCacheFactory__new_0__p;
PROCEDURE (VAR this: SmallBasicColorCacheFactoryDesc) m_add_1__pO_rV*(l_basicDefaultColor: Object), EXTENSIBLE;
BEGIN
        this.f_BASIC_COLOR_ARRAY.a[this.f_colorIndex] := l_basicDefaultColor;
        this.f_INDEX_TO_COLOR.a[this.f_colorIndex] := jm_intValue_0__h__cBasicColor(l_basicDefaultColor);
        IF jr_exc # NIL THEN RETURN END;
        this.f_colorIndex := this.f_colorIndex + 1;
END m_add_1__pO_rV;
PROCEDURE (VAR this: SmallBasicColorCacheFactoryDesc) m_getAndOrCreate_1__pI_rO*(l_colorAsInt: INTEGER): Object, EXTENSIBLE;
  VAR
    l_basicColor: Object;
    l_index: INTEGER;
    l_ALPHA_MASK: INTEGER;
BEGIN
        
        l_index := 0;
        WHILE (l_index < this.f_SIZE) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (this.f_INDEX_TO_COLOR.a[l_index] = l_colorAsInt) THEN
                RETURN this.f_BASIC_COLOR_ARRAY.a[l_index];
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_ALPHA_MASK := (-16777216);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_basicColor := jm_createInstanceAN_3__hIIT__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h(), jr_bandI(l_colorAsInt, l_ALPHA_MASK), jr_bandI(l_colorAsInt, 16777215), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        SmallBasicColorCacheFactory__u_add_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_basicColor;
    RETURN NIL;
END m_getAndOrCreate_1__pI_rO;

