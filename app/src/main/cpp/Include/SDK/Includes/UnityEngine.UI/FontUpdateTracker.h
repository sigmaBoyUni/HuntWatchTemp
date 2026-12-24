#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class FontUpdateTracker

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "FontUpdateTracker", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Font,System.Collections.Generic.HashSet`1<UnityEngine.UI.Text>> */
			template <typename T = void* /*GENERICTYPE*/> static T m_Tracked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Tracked");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Font,System.Collections.Generic.HashSet`1<UnityEngine.UI.Text>> */
			static void set_m_Tracked(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Tracked");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T TrackText(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackText", 1);
				return __bnm__method__(t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RebuildForFont(BNM::IL2CPP::Il2CppObject* f) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RebuildForFont", 1);
				return __bnm__method__(f);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UntrackText(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UntrackText", 1);
				return __bnm__method__(t);
			}
			
		};
	}
}
