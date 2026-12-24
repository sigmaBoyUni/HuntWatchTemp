#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Point : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Point", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T frequency() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frequency");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_frequency(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("frequency");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T data() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_data(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("data");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: ONSPPropagationMaterial/Point */
		template <typename T = GlobalNamespace::Point*> static T op_Implicit_2(BNM::Structures::Unity::Vector2 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T op_Implicit_3(GlobalNamespace::Point* point) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(point);
		}
		
	};
}
