  //--------------------------------------
  //---------SWITCHES START HERE----------
  //--------------------------------------
  switchTableInject(8, 0, 0);
  switchTableInject(9, 0, 1);
  switchTableInject(11, 0, 2);
  switchTableInject(12, 1, 0);
  switchTableInject(13, 1, 1);
  switchTableInject(14, 1, 2);
  switchTableInject(15, 2, 0);
  switchTableInject(16, 2, 1);
  switchTableInject(17, 3, 0);
  switchTableInject(18, 3, 1);
  switchTableInject(27, 3, 2);
  switchTableInject(28, 4, 0);
  switchTableInject(29, 4, 1);
  switchTableInject(32, 4, 2);
  switchTableInject(34, 5, 0);
  switchTableInject(35, 5, 1);
  switchTableInject(36, 6, 0);
  switchTableInject(37, 5, 1);

  //--------------------------------------
  //---------SWITCHES END HERE------------
  //--------------------------------------

	Joystick.setZAxis(rotaryField - 32767);
	Joystick.setYAxis(buttonField - 32767);

	Joystick.sendState();

} //LOOP ENDS HERE

#if (BOARDTYPE == 2)
  void loop()
  {
	#if (LED1COUNT + LED2COUNT + LED3COUNT + LED4COUNT > 0)
		processCommands();
	#endif
  #if(USING_CB1 == 1 || ENABLE_OVERSAMPLING == 1)
    CB1Oversampling();
  #endif
  }
#endif
