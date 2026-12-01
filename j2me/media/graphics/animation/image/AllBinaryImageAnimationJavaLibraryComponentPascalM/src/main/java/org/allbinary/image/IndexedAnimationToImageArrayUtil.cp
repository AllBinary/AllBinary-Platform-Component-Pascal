(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image*)

(*jclass IndexedAnimationToImageArrayUtil extends Object*)
TYPE
  IndexedAnimationToImageArrayUtil* = POINTER TO IndexedAnimationToImageArrayUtilDesc;
  IndexedAnimationToImageArrayUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  IndexedAnimationToImageArrayUtil__sinit: BOOLEAN;
PROCEDURE IndexedAnimationToImageArrayUtil__clinit*();
BEGIN
    IF IndexedAnimationToImageArrayUtil__sinit THEN RETURN END;
    IndexedAnimationToImageArrayUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END IndexedAnimationToImageArrayUtil__clinit;
PROCEDURE IndexedAnimationToImageArrayUtil__initFields*(this: IndexedAnimationToImageArrayUtil);
BEGIN
END IndexedAnimationToImageArrayUtil__initFields;
PROCEDURE IndexedAnimationToImageArrayUtil__init_0__p*(this: IndexedAnimationToImageArrayUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    IndexedAnimationToImageArrayUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END IndexedAnimationToImageArrayUtil__init_0__p;
PROCEDURE IndexedAnimationToImageArrayUtil__new_0__p*(): Object;
  VAR this: IndexedAnimationToImageArrayUtil;
BEGIN
    IndexedAnimationToImageArrayUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    IndexedAnimationToImageArrayUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END IndexedAnimationToImageArrayUtil__new_0__p;
PROCEDURE IndexedAnimationToImageArrayUtil__s_getInstance_3__pIIO*(l_width: INTEGER; l_height: INTEGER; l_sequentialAnimationInterface: Object): JObjArray;
  VAR
    l_size: INTEGER;
    l_imageArray: JObjArray;
    l_index: INTEGER;
BEGIN
    IndexedAnimationToImageArrayUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_getAnimationSize_0__h__cIndexedAnimation(l_sequentialAnimationInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_imageArray := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_setFrame_1__hI__cIndexedAnimation(l_sequentialAnimationInterface, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_imageArray.a[l_index] := jm_getInstanceWH_3__hIIO__cAnimationFrameToImageUtil(AnimationFrameToImageUtil__s_getInstance_0__h(), l_width, l_height, l_sequentialAnimationInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_imageArray;
    RETURN NIL;
END IndexedAnimationToImageArrayUtil__s_getInstance_3__pIIO;

