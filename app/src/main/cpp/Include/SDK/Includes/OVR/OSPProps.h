#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	class OSPProps : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVR", "OSPProps", BNM::Image("Oculus.AudioManager.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T enableSpatialization() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableSpatialization");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_enableSpatialization(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableSpatialization");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T useFastOverride() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useFastOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_useFastOverride(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useFastOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T gain() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gain");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_gain(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("gain");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T enableInvSquare() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableInvSquare");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_enableInvSquare(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableInvSquare");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T volumetric() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("volumetric");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_volumetric(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("volumetric");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T invSquareFalloff() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invSquareFalloff");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_invSquareFalloff(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("invSquareFalloff");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
