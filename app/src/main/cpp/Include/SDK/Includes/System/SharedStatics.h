#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class SharedStatics : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "SharedStatics", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.SharedStatics */
		template <typename T = System::SharedStatics*> static T _sharedStatics() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sharedStatics");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.SharedStatics */
		static void set__sharedStatics(System::SharedStatics* value) {
			static BNM::Field<System::SharedStatics*> __bnm__field__ = StaticClass().GetField("_sharedStatics");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Security.Util.Tokenizer/StringMaker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _maker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Security.Util.Tokenizer/StringMaker */
		void set__maker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_maker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Security.Util.Tokenizer/StringMaker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSharedStringMaker() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSharedStringMaker", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReleaseSharedStringMaker(BNM::IL2CPP::Il2CppObject* maker) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseSharedStringMaker", 1);
			return __bnm__method__(maker);
		}
		
	};
}
