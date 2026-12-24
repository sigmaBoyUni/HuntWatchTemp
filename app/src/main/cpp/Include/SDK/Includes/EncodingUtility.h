#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class EncodingUtility

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "EncodingUtility", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.KeyValuePair`2<System.Byte[],System.Text.Encoding>[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T encodingLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encodingLookup");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.KeyValuePair`2<System.Byte[],System.Text.Encoding>[] */
		static void set_encodingLookup(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("encodingLookup");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Text.Encoding */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T targetEncoding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetEncoding");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.Encoding */
		static void set_targetEncoding(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("targetEncoding");
			__bnm__field__.Set(value);
		}
		
		
	};
}
