#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OptionDataList : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OptionDataList", BNM::Image("UnityEngine.UI.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Dropdown/OptionData> */
		template <typename T = void* /*GENERICTYPE*/> T m_Options() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Options");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Dropdown/OptionData> */
		void set_m_Options(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Options");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Dropdown/OptionData> */
		template <typename T = void* /*GENERICTYPE*/> T get_options() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_options", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_options(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_options", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
