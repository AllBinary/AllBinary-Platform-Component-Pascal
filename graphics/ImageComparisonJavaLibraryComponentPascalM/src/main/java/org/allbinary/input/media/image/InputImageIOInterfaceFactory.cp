(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.media.image*)

(*jclass InputImageIOInterfaceFactory extends Object*)
TYPE
  InputImageIOInterfaceFactory* = POINTER TO InputImageIOInterfaceFactoryDesc;
  InputImageIOInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InputImageIOInterfaceFactory__sinit: BOOLEAN;
PROCEDURE InputImageIOInterfaceFactory__clinit*();
BEGIN
    IF InputImageIOInterfaceFactory__sinit THEN RETURN END;
    InputImageIOInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputImageIOInterfaceFactory__clinit;
PROCEDURE InputImageIOInterfaceFactory__initFields*(this: InputImageIOInterfaceFactory);
BEGIN
END InputImageIOInterfaceFactory__initFields;
PROCEDURE InputImageIOInterfaceFactory__init_0__p*(this: InputImageIOInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputImageIOInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputImageIOInterfaceFactory__init_0__p;
PROCEDURE InputImageIOInterfaceFactory__new_0__p*(): Object;
  VAR this: InputImageIOInterfaceFactory;
BEGIN
    InputImageIOInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputImageIOInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputImageIOInterfaceFactory__new_0__p;
PROCEDURE InputImageIOInterfaceFactory__s_getInstance_1__pO*(l_imageType: Object): Object;
BEGIN
    InputImageIOInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_imageType = InputImageType__sget_CAPTURE()) THEN
            RETURN CapturedImageInputOutput__new_0__h();
        ELSIF (l_imageType = InputImageType__sget_COMPARISON()) THEN
            RETURN ComparisonImageInputOutput__new_0__h();
        ELSIF (l_imageType = InputImageType__sget_MOTION()) THEN
            RETURN MotionRectanglesImageInputOutput__new_0__h();
        ELSE
            jr_throw(Exception__new_1__hT(jr_concat(jr_str("No ImageIOInterface for: "), jm_toString_0__h__cInputImageType(l_imageType))));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END InputImageIOInterfaceFactory__s_getInstance_1__pO;

