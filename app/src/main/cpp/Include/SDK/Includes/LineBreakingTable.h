#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LineBreakingTable : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LineBreakingTable", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Char> */
		template <typename T = void* /*GENERICTYPE*/> T leadingCharacters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leadingCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Char> */
		void set_leadingCharacters(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("leadingCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Char> */
		template <typename T = void* /*GENERICTYPE*/> T followingCharacters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("followingCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Char> */
		void set_followingCharacters(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("followingCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
